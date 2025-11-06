#ifndef CLAB_CLI_H
#define CLAB_CLI_H

#include "lab/lab.h"

struct arguments {
    enum lab lab;
};

struct arguments parse_cli_args(int argc, char* argv[]);

#endif /* ifndef CLAB_CLI_H */
