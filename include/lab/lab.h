#ifndef CLAB_LAB_LAB_H
#define CLAB_LAB_LAB_H

enum lab {
    LAB_NONE,
    LAB_INFIX_TO_POSTFIX,
    LAB_INT_TO_ROMAN,
};

void dispatch_lab(enum lab lab);

#endif /* ifndef CLAB_LAB_LAB_H */
