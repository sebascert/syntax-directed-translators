#include "cli.h"
#include "lab/io.h"
#include "lab/lab.h"

#include <stdlib.h>

int main(int argc, char *argv[])
{
    const struct arguments args = parse_cli_args(argc, argv);

    if (set_lab_io(stdin, stdout, stderr) != 0)
        return EXIT_FAILURE;

    dispatch_lab(args.lab);

    return EXIT_SUCCESS;
}
