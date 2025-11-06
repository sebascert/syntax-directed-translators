#include "lab/roman/tr_int_to_roman.h"

#include "lab/io.h"

void translate_int_to_roman(void)
{
    int num;
    if (fscanf(lab_in, "%d", &num) != 1) {
        eprint("invalid integer\n");
        return;
    }

    if (num < 1 || num > 3999) {
        eprint("integer out of range\n");
        return;
    }

    while (num > 0) {
        if (num >= 1000) {
            lprint("%s", "M");
            num -= 1000;
        } else if (num >= 900) {
            lprint("%s", "CM");
            num -= 900;
        } else if (num >= 500) {
            lprint("%s", "D");
            num -= 500;
        } else if (num >= 400) {
            lprint("%s", "CD");
            num -= 400;
        } else if (num >= 100) {
            lprint("%s", "C");
            num -= 100;
        } else if (num >= 90) {
            lprint("%s", "XC");
            num -= 90;
        } else if (num >= 50) {
            lprint("%s", "L");
            num -= 50;
        } else if (num >= 40) {
            lprint("%s", "XL");
            num -= 40;
        } else if (num >= 10) {
            lprint("%s", "X");
            num -= 10;
        } else if (num >= 9) {
            lprint("%s", "IX");
            num -= 500;
        } else if (num >= 5) {
            lprint("%s", "V");
            num -= 5;
        } else if (num >= 4) {
            lprint("%s", "IV");
            num -= 4;
        } else if (num >= 1) {
            lprint("%s", "I");
            num -= 1;
        }
    }

    lprint("\n");

    return;
}
