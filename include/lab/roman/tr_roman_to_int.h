#ifndef CLAB_LAB_ROMAN_TR_ROMAN_TO_INT_H
#define CLAB_LAB_ROMAN_TR_ROMAN_TO_INT_H

/* Roman numeral CFG from Dragon book exercise 2.2.6
S -> M' | D' | C' | L' | X' | V' | I'

I' -> I | II | III
Ie -> I' | e

V' -> IV | VIe | IX
Ve -> V' | Ie

X' -> XVe | XXVe | XXXVe
Xe -> X' | Ve

L' -> XLVe | LXe | XCVe
Le -> L' | Xe

C' -> CLe | CCLe | CCCLe
Ce -> C' | Le

D' -> CDLe | DCe | CMLe
De -> D' | Ce

M' -> MDe | MMDe | MMMDe
*/

void translate_int_to_roman(void);

#endif /* ifndef CLAB_LAB_ROMAN_TR_ROMAN_TO_INT_H */
