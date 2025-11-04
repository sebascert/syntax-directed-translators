#ifndef CLAB_CLI_H
#define CLAB_CLI_H

enum lab {
    LAB_NONE = 0x100,  // non printable chars
    LAB_INFIX_TO_POSTFIX,
};

const char* lab_name(enum lab lab);

struct arguments {
    enum lab lab;
};

struct arguments parse_cli_args(int argc, char* argv[]);

#endif /* ifndef CLAB_CLI_H */
