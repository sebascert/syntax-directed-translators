#include "cli.h"

#include <argp.h>

static const char *lab_names[] = {
    [LAB_NONE] = "none",
};

const char *lab_name(enum lab lab)
{
    return lab_names[lab];
}

const char *argp_program_version = "0.0";
static const char doc[] =
    "Compiler labs implementations.\n"
    "Input is read through stdin and output through stdout";

static struct argp_option options[] = {
    /*{lab_names[LAB_EX], LAB_EX, 0, 0, "Lab option example.", 0},*/
    {0}};

error_t parse_opt(int key, char *arg, struct argp_state *state)
{
    struct arguments *args = state->input;

    switch (key) {
            /*case LAB_EX:*/
            /*    if (args->mode != LAB_NONE)*/
            /*        argp_error(state, "multiple labs selected");*/
            /*    args->lab = LAB_EX;*/
            /*    break;*/

        default:
            return ARGP_ERR_UNKNOWN;
    }
    return 0;
}

static struct argp argp = {options, parse_opt, 0, doc, 0, 0, 0};

struct arguments parse_cli_args(int argc, char *argv[])
{
    struct arguments args = {
        .lab = LAB_NONE,
    };

    argp_parse(&argp, argc, argv, 0, 0, &args);

    return args;
}
