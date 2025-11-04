#include "cli.h"

#include <stdio.h>
#include <stdlib.h>

void dispatch(const struct arguments args);

int main(int argc, char *argv[])
{
    const struct arguments args = parse_cli_args(argc, argv);

    dispatch(args);

    return EXIT_SUCCESS;
}

void dispatch(const struct arguments args)
{
    switch (args.lab) {
        case LAB_NONE:
            fprintf(stderr, "no lab selected\n");
            break;
    }
}
