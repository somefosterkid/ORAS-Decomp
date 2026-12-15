#include "Unk_ScopedRef.h"

void sub_001F781C(Unk_ScopedRef *, int);
void sub_001F77EC(Unk_ScopedRef *, int);

//! code.bin:0x001F6630 sub_001F6630
void sub_001F6630(Unk_ScopedUser *u, int a) {
    Unk_ScopedRef r = sub_004A7BAC(u);
    sub_001F781C(&r, a);
}

//! code.bin:0x001F6650 sub_001F6650
void sub_001F6650(Unk_ScopedUser *u, int a) {
    Unk_ScopedRef r = sub_004A7BAC(u);
    sub_001F77EC(&r, a);
}
