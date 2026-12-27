//@flags: fpreg
//! 0x00408944 sub_main_00408944
#include "types.h"
#include "main/Unk_main_PlayData.h"

extern "C" {
Unk_main_CalendarTime sub_main_0014643C();
u32 sub_main_0048AF80(u32 range);
Unk_main_vtable_005DE8D4 *sub_main_003B63DC(Unk_003B62C8 *party, u32 index);
u32 sub_main_00153310(Unk_main_vtable_005DE8D4 *mon);
u32 sub_main_004D3024(Unk_main_vtable_005DE8D4 *mon, u32 mode);
u32 sub_main_004D2F90(Unk_main_vtable_005DE8D4 *mon);
s32 sub_main_004D1E84(Unk_main_vtable_005DE8D4 *mon);
s32 sub_main_004D1658(Unk_main_vtable_005DE8D4 *mon);
s32 sub_main_004D1E1C(Unk_main_vtable_005DE8D4 *mon);
s32 sub_main_004D1E50(Unk_main_vtable_005DE8D4 *mon);
void sub_main_003B32A4(Unk_main_vtable_005DE8D4 *mon, u8 value);
bool sub_main_0045EEC4(Unk_main_struct_0045EE40 *data);
void sub_main_0045EE40(Unk_main_struct_0045EE40 *data);
}

static __forceinline bool Ask1(s32 b) {
    if (b == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(Unk_main_vtable_005DE8D4 *mon) {
    if (sub_main_004D2F90(mon)) {
        return true;
    }
    return false;
}

static __forceinline void UpdateParty(Unk_main_vtable_005DF63C *self, Unk_003B62C8 *party)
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
            if (a != 0 && !Ask1(b)) {
                self->m_40 = 4;
            }
            break;
        }
    }
}

extern "C" void sub_main_00408944(Unk_main_vtable_005DF63C *self)
{
    Unk_003B62C8 *party = self->m_4->m_14;
    Unk_main_CalendarSpan span = Unk_main_CalendarSpan::FromMilliSeconds(sub_main_0014643C().m_ms - self->m_38.m_ms);
    Unk_main_CalendarSpan h0 = span;
    if (h0.GetMinutes() >= 60) {
        s32 n = sub_main_0048AF80(2);
        for (s32 i = 0; i < n; i++) {
            u32 h1 = sub_main_0048AF80(6);
            Unk_main_vtable_005DE8D4 *mon = sub_main_003B63DC(party, h1);
            if (sub_main_00153310(mon) && !sub_main_004D3024(mon, 2) && Ask2(mon) && sub_main_004D1E84(mon) == 0) {
                sub_main_003B32A4(mon, 3);
            }
        }
    }
    for (s32 i = 0; i < h0.GetMinutes(); i++) {
        UpdateParty(self, party);
    }
}
