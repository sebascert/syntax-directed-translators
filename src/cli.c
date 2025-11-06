#include "cli.h"

#include <argp.h>

/* util macros */

#define noprint_id(id) (id + 0xff)

#define LAB_OPT_HANDLER(L)                               \
    case noprint_id(L):                                  \
        if (args->lab != LAB_NONE)                       \
            argp_error(state, "multiple labs selected"); \
        args->lab = L;                                   \
        break;

#define LAB_OPT(L, desc) {lab_opt_names[L], noprint_id(L), 0, 0, desc, 0},

/* cli information */

const char *argp_program_version = "0.0";
static const char doc[] =
    "Compiler labs implementations.\n"
    "Input is read through stdin and output through stdout";

static const char *lab_opt_names[] = {
    [LAB_NONE] = "no-lab",
    [LAB_INFIX_TO_POSTFIX] = "infix-to-postfix",
    [LAB_INT_TO_ROMAN] = "int-to-roman",
};

#define OPTION_HANDLERS                   \
    LAB_OPT_HANDLER(LAB_INFIX_TO_POSTFIX) \
    LAB_OPT_HANDLER(LAB_INT_TO_ROMAN)

#define OPTIONS                                                    \
    LAB_OPT(LAB_INFIX_TO_POSTFIX,                                  \
            "Infix to postfix arithmetic expressions with single " \
            "character terminals.")                                \
    LAB_OPT(LAB_INT_TO_ROMAN, "Integer to roman numeral translation")

/* argp implementation */

error_t parse_opt(int key, char *arg, struct argp_state *state)
{
    (void)arg;

    struct arguments *args = state->input;
    switch (key) {
        OPTION_HANDLERS;
        default:
            return ARGP_ERR_UNKNOWN;
    }

    return 0;
}

struct arguments parse_cli_args(int argc, char *argv[])
{
    struct arguments args = {
        .lab = LAB_NONE,
    };

    struct argp_option options[] = {OPTIONS{0}};
    struct argp argp = {options, parse_opt, 0, doc, 0, 0, 0};
    argp_parse(&argp, argc, argv, 0, 0, &args);

    return args;
}
