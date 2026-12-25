//@flags: fpreg
//! 0x00408EB8 sub_main_00408EB8
#include "main/Unk_main_PlayData.h"

extern "C" void sub_main_00408EB8(Unk_main_vtable_005DF63C *self, Unk_003B62C8 *party)
{
    if (sub_main_0045EDA4(self->m_8) < 5) {
        return;
    }
    self->m_11 = sub_main_0045EEC4(self->m_8);
    if (!self->m_11) {
        sub_main_0045EE40(self->m_8);
        for (s32 i = 0; i < 6; i++) {
            Unk_main_vtable_005DE8D4 *mon = sub_main_003B63DC(party, i);
            if (sub_main_004D1E84(mon) == 1) {
                sub_main_003B32A4(mon, 0);
            }
        }
        Unk_main_vtable_005DE8D4 *mon = sub_main_003B63DC(party, sub_main_0048AF80(6));
        if (sub_main_00153310(mon) && !sub_main_004D3024(mon, 2) && sub_main_004D2F90(mon)) {
            u32 r = sub_main_0048AF80(2);
            s32 value;
            if (sub_main_004D1E84(mon) != 0) {
                value = sub_main_004D1E84(mon);
            } else if (r == 0) {
                value = 1;
            } else {
                value = 3;
            }
            sub_main_003B32A4(mon, value);
        }
    }
    for (s32 i = 0; i < 6; i++) {
        Unk_main_vtable_005DE8D4 *mon = sub_main_003B63DC(party, i);
        if (sub_main_004D1658(mon) != 0) {
            s32 a = sub_main_004D1E1C(mon);
            s32 b = sub_main_004D1E50(mon);
            if (a != 0 && b != 0) {
                self->m_40 = 4;
            }
            break;
        }
    }
}

