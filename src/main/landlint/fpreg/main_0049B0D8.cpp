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
    Unk_main_DressUpPartTableB *table = self->m_8;
    Unk_main_DressUpPartTableB * table_in_2 = table;
    s32 state = 0;
    s32 cur = GetPartId(table_in_2, self->m_12AC.m_4[5]);
    Unk_main_DressUpPartTableB * table_in = table_in_2;
    {
        s32 arg1_1 = cur;
        Unk_main_DressUpPartTableB * arg5_0 = table_in;
        if (sub_main_00498128(arg5_0, arg1_1, -1, -1, -1, -3) != -1) {
            state = 2;
        } else if (cur != -1) {
            state = 1;
        }
    }
    s16 slot = self->m_12AC.m_4[5];
    if (slot != -1) {
        s32 id = GetPartId(table_s, slot);
        if (self->m_4 == 1 && state == 2 && mode == 1) {
            {
                Unk_main_DressUpPartTableB * arg2_0 = table_s;
                s32 arg2_1 = id;
                s32 rc = sub_main_00498128(arg2_0, arg2_1, -1, -1, -1, 1);
                part = rc;
            }
        } else if (self->m_4 == 1 && state == 2 && mode == 2) {
            s32 two = 2;
            Unk_main_DressUpPartTableB * arg4_0 = table_s;
            s32 arg6_1 = id;
            part = sub_main_00498128(arg4_0, arg6_1, -1, -1, -1, two);
        } else {
            Unk_main_DressUpPartTableB * arg3_0 = table_s;
            s32 arg3_1 = id;
            part = sub_main_00498128(arg3_0, arg3_1, -1, -1, -1, -2);
        }
        if (part != -1) {
            sub_main_0049ABA8(self, a1, a2, part, 5);
            sub_main_0049B378(self, a1, a2, id, -1, part, 5, 5);
        }
    }
}
