//@flags: fpreg
#include "Unk_main_vtable_005E1014.h"

#include "proto/sub_0010A350.h"

//! 0x0047DA3C Unk_main_vtable_005E1014::vf2
void Unk_main_vtable_005E1014::vf2()
{
    if (field_18) {
        delete[] field_18;
    }
    if (field_10) {
        for (s32 i = 0; i < field_8; i++) {
            if (field_10[i]) {
                delete field_10[i];
            }
        }
        delete[] field_10;
    }
    if (field_14) {
        delete field_14;
    }
    if (field_4 && field_C == 0) {
        sub_0010A350(field_4, 0x6c);
    }
    field_4 = 0;
    field_8 = 0;
    field_A = 0;
    field_B = 0;
    field_10 = 0;
    field_14 = 0;
    field_18 = 0;
}

//! 0x0047DBF8 _ZN24Unk_main_vtable_005E1014D1Ev
Unk_main_vtable_005E1014::~Unk_main_vtable_005E1014()
{
    Unk_main_vtable_005E1014::vf2();
}
