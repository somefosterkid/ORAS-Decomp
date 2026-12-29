// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0002ECCC.cpp
#include "DllField/upstream/f_DllField_0002ECCC.h"

extern "C" {
void f_DllField_00001B80(void* a0);
u32 f_DllField_00000BE8(void* a0);
void f_DllField_00088138(void* a0, u32 a1, u32 a2);
void f_DllField_000019E0(void* a0, Unk_DllField_FlagRow_f_DllField_0002ECCC* a1, u32 a2);
bool f_DllField_000019E8(void* a0);
void f_DllField_0008F130(void* a0);
}
//! DllField:0x0002ECCC f_DllField_0002ECCC
extern "C" bool f_DllField_0002ECCC(Unk_DllField_SwimOff_f_DllField_0002ECCC* me, Unk_DllField_SwimWork_f_DllField_0002ECCC* work) {
    void* hero = me->unk_1C->unk_C;
    switch (me->unk_18) {
    case 0:
        f_DllField_00001B80(work->unk_1C->unk_24);
        me->unk_1C->Turn(f_DllField_00000BE8(hero), 0);
        f_DllField_00088138(me->unk_1C, 0, 1);
        if (me->unk_21 != 2) {
            me->unk_22.unk_0 = 0x23;
            me->unk_22.unk_3 = 1;
            me->unk_22.unk_2 = me->unk_20;
            f_DllField_000019E0(hero, &me->unk_22, 1);
        } else {
            me->unk_22.unk_0 = 0x25;
            me->unk_22.unk_3 = 1;
            me->unk_22.unk_2 = me->unk_20;
            f_DllField_000019E0(hero, &me->unk_22, 1);
        }
        ++me->unk_18;
        break;
    case 1:
        if (f_DllField_000019E8(hero)) {
            ++me->unk_18;
        }
        break;
    case 2:
        f_DllField_0008F130(me->unk_1C);
        return true;
    }
    return false;
}
