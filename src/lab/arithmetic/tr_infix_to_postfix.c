#include "lab/arithmetic/tr_infix_to_postfix.h"

#include "lab/io.h"

#include <ctype.h>

static char lookahead;

void expr(void);
void rest(void);
void term(void);
void match(char c);

void translate_infix_to_postfix(void)
{
    lookahead = lgetc();
    expr();
}

void expr(void)
{
    term();
    rest();
}
void rest(void)
{
    if (lookahead == '+') {
        match('+');
        term();
        lprint("+");
        rest();
    } else if (lookahead == '-') {
        match('-');
        term();
        lprint("-");
        rest();
    }
}

void term(void)
{
    if (isdigit(lookahead)) {
        char t[1] = {lookahead};
        match(lookahead);
        lprint(t);
    } else {
        lreport("syntax error");
    }
}

void match(char t)
{
    if (lookahead == t) {
        lookahead = lgetc();
    } else {
        lreport("syntax error");
    }
}
