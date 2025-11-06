#include "lab/lab.h"

#include "lab/arithmetic/tr_infix_to_postfix.h"
#include "lab/io.h"
#include "lab/roman/tr_int_to_roman.h"

void dispatch_lab(enum lab lab)
{
    switch (lab) {
        case LAB_NONE:
            eprint("no lab selected\n");
            break;
        case LAB_INFIX_TO_POSTFIX:
            translate_infix_to_postfix();
            break;
        case LAB_INT_TO_ROMAN:
            translate_int_to_roman();
            break;
    }
}
