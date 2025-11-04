#include "cli.h"
#include "lab/io.h"

#include <stdlib.h>

void dispatch(const struct arguments args);

int main(int argc, char *argv[])
{
    const struct arguments args = parse_cli_args(argc, argv);

    if (set_lab_io(stdin, stdout, stderr) != 0)
        return EXIT_FAILURE;

    dispatch(args);

    return EXIT_SUCCESS;
}

void dispatch(const struct arguments args)
{
    switch (args.lab) {
        case LAB_NONE:
            eprint("no lab selected\n");
            break;
    }
}
