// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E50DC.cpp
#include "DllField/upstream/f_DllField_000E50DC.h"

extern "C" {
Unk_DllField_Row4C_f_DllField_000E50DC* f_DllField_000037D0(u32 a0, u32 a1);
Unk_DllField_Row69_f_DllField_000E50DC* f_DllField_000037D8(u32 a0, u32 a1);
Unk_DllField_VtJ8_f_DllField_000E50DC* f_DllField_000037E8(void* a0, u32 a1, u32 a2);
u8 f_DllField_000037E0(u32 a0);
void f_DllField_000037F0(void* a0, u32 a1);
void f_DllField_000037F8(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
u32 f_DllField_00000B40(void* a0);
bool f_DllField_00002600(void* a0);
bool f_DllField_000025D0(void* a0, u32 a1);
}
//! DllField:0x000E50DC f_DllField_000E50DC
static Unk_DllField_VtJ8_f_DllField_000E50DC* Make(Unk_DllField_Postman_f_DllField_000E50DC* me) {
    Unk_DllField_Row4C_f_DllField_000E50DC* time = f_DllField_000037D0(me->unk_C, me->unk_10);
    Unk_DllField_Row69_f_DllField_000E50DC* row = f_DllField_000037D8(me->unk_C, me->unk_10);
    u32 kind = row->unk_68;
    if (kind == 0) {
        kind = f_DllField_000037E0(100) + 1;
    }
    Unk_DllField_VtJ8_f_DllField_000E50DC* text = f_DllField_000037E8(row, me->unk_4, kind);
    f_DllField_000037F0(text, 1);
    u32 number = row->unk_3E;
    if (row->unk_69 != 0) {
        number = row->unk_3C;
    }
    u32 hours = time->unk_4C / 10000;
    u32 minutes = time->unk_4C % 10000 / 100;
    f_DllField_000037F8(text, number, hours, minutes, time->unk_4C % 100);
    return text;
}

static bool IsTheOne(Unk_DllField_VtJ8_f_DllField_000E50DC* text) {
    return f_DllField_00000B40(text) == 0x2CF && f_DllField_00002600(text) && !f_DllField_000025D0(text, 3);
}

extern "C" s32 f_DllField_000E50DC(Unk_DllField_Postman_f_DllField_000E50DC* me) {
    Unk_DllField_VtJ8_f_DllField_000E50DC* text = Make(me);
    if (text != 0) {
        bool found = IsTheOne(text);
        text->vf08();
        if (found) {
            return 5;
        }
    }
    return f_DllField_000037D8(me->unk_C, me->unk_10)->unk_69 != 0 ? 1 : 0;
}
