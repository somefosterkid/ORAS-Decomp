//@flags: fpreg
//! 0x0049B0D8 sub_main_0049B0D8
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"
static __forceinline s32 GetPartId(Unk_main_DressUpPartTableB *table, s32 slot)
{
    s32 id = -1;
    if (slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        id = table->m_14[slot].m_2;
    }
    return id;
}
extern "C" void sub_main_0049B0D8(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 mode) {
    s32 part;
    Unk_main_DressUpPartTableB *table_s = self->m_8;
    Unk_main_DressUpPartTableB * table_in_2 = self->m_8;
    s32 state = 0;
    s32 cur = GetPartId(table_in_2, self->m_12AC.m_4[5]);
    s32 value = cur;  // needed for the match
    if (sub_main_00498128(table_in_2, value, -1, -1, -1, -3) != -1) {
        state = 2;
    } else if (cur != -1) {
        state = 1;
    }
    s16 slot = self->m_12AC.m_4[5];
    if (slot != -1) {
        s32 id = GetPartId(table_s, slot);
        if (self->m_4 == 1 && state == 2 && mode == 1) {
            Unk_main_DressUpPartTableB * dressUpPartTableB = table_s;  // needed for the match
            s32 value2 = id;  // needed for the match
            part = sub_main_00498128(dressUpPartTableB, value2, -1, -1, -1, 1);
        } else if (self->m_4 == 1 && state == 2 && mode == 2) {
            s32 two = 2;
            Unk_main_DressUpPartTableB * dressUpPartTableB2 = table_s;  // needed for the match
            s32 value3 = id;  // needed for the match
            part = sub_main_00498128(dressUpPartTableB2, value3, -1, -1, -1, two);
        } else {
            Unk_main_DressUpPartTableB * dressUpPartTableB3 = table_s;  // needed for the match
            s32 value4 = id;  // needed for the match
            part = sub_main_00498128(dressUpPartTableB3, value4, -1, -1, -1, -2);
        }
        if (part != -1) {
            sub_main_0049ABA8(self, a1, a2, part, 5);
            sub_main_0049B378(self, a1, a2, id, -1, part, 5, 5);
        }
    }
}
