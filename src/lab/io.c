#include "lab/io.h"

FILE *lab_in;
FILE *lab_out;
FILE *lab_rep;

int set_lab_io(FILE *in, FILE *out, FILE *rep)
{
    if (!in) {
        eprint("invalid input file");
        return 1;
    }
    if (!out) {
        eprint("invalid output file");
        return 1;
    }
    if (!rep) {
        eprint("invalid report output file");
        return 1;
    }

    lab_in = in;
    lab_out = out;
    lab_rep = rep;

    return 0;
}

int lgetc(void)
{
    return fgetc(lab_in);
}

int lprint(const char *fmt, ...)
{
    va_list args;

    va_start(args, fmt);
    int res = vfprintf(lab_out, fmt, args);
    va_end(args);

    return res;
}

int lreport(const char *fmt, ...)
{
    va_list args;

    va_start(args, fmt);
    int res = vfprintf(lab_rep, fmt, args);
    va_end(args);

    return res;
}

int eprint(const char *fmt, ...)
{
    va_list args;

    va_start(args, fmt);
    int res = vfprintf(stderr, fmt, args);
    va_end(args);

    return res;
}
