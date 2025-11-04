#ifndef CLAB_LAB_IO_H
#define CLAB_LAB_IO_H

#include <stdarg.h>
#include <stdio.h>

extern FILE *lab_in;
extern FILE *lab_out;
extern FILE *lab_rep;

int set_lab_io(FILE *in, FILE *out, FILE *rep);

// get char from lab's input
int lgetc(void);

// print to lab's output
int lprint(const char *fmt, ...);

// print to lab's report output
int lreport(const char *fmt, ...);

// print to the stderr
int eprint(const char *fmt, ...);

#endif /* ifndef CLAB_LAB_IO_H */
