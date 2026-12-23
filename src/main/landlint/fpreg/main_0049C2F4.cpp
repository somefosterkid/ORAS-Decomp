//@flags: fpreg
//! 0x0049C2F4 sub_main_0049C2F4
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"
#include "main/Unk_main_004A0F50.h"

extern "C" void sub_main_0049804C(Unk_main_DressUpPartTableB *table, s32 id, s16 *a, s16 *count, s16 *c, u8 **p1, u8 **p2);
extern "C" void sub_main_00498610(Unk_main_DressUpPartTableB *table, s32 value, u32 zero, s16 *id, s16 *sub, s32 m0, s32 m1, s32 m2, s32 m3, s32 m4, s32 m5, s32 m6, s32 m7, s32 m8, s32 m9, s32 m10, s32 m11, s32 m12, s32 m13, s32 m14, s32 m15);
extern "C" void sub_main_00498388(Unk_main_DressUpPartTableB *table, s32 id, s16 *count, const s16 **list, s32 *a, s32 *b);

static inline s32 PartId(Unk_main_DressUpPartTableB *table, s32 slot) {
    s32 id = -1;
    if (slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        id = table->m_14[slot].m_2;
    }
    return id;
}

static inline s32 QueryCount(Unk_main_DressUpPartTableB *table, s32 id) {
    s16 a;
    s16 count;
    s16 c;
    u8 *p1;
    u8 *p2;
    sub_main_0049804C(table, id, &a, &count, &c, &p1, &p2);
    return count;
}

//! 0x0049C2F4 sub_main_0049C2F4
extern "C" void sub_main_0049C2F4(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    s16 slot0 = self->m_12AC.m_4[0];
    Unk_main_DressUpPartTableB *table = self->m_8;
    s32 hasBase = 0;
    s32 baseId = -1;
    if (slot0 != -1) {
        hasBase = 1;
        baseId = PartId(table, slot0);
        s32 part = sub_main_00498128(table, baseId, -1, -1, -1, -2);
        if (part != -1) {
            sub_main_0049ABA8(self, a1, a2, part, 0);
            sub_main_0049B378(self, a1, a2, baseId, -1, part, 0, 0);
        }
    }
    s16 slot1 = self->m_12AC.m_4[1];
    s16 slot2;
    if (slot1 != -1 && (slot2 = self->m_12AC.m_4[2]) != -1) {
        s32 id1 = PartId(table, slot1);
        s32 id2 = PartId(table, slot2);
        Unk_main_DressUpPartTableB* a_53 = table;
        s32 part = sub_main_00498128(a_53, id1, id2, -1, -1, -2);
        if (part != -1) {
            sub_main_0049ABA8(self, a1, a2, part, 2);
            sub_main_0049B378(self, a1, a2, id2, baseId, part, 2, 2);
        }
    }
    s16 slot3 = self->m_12AC.m_4[3];
    if (slot3 != -1 && slot3 >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        s32 id3 = table->m_14[slot3].m_2;
        if (id3 != -1) {
            if (QueryCount(table, id3) > 0) {
                s16 part = -1;
                s16 sub = 0;
                sub_main_00498610(table, id3, 0, &part, &sub, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                if (part != -1) {
                    sub_main_0049ABA8(self, a1, a2, part, 3);
                    sub_main_0049B378(self, a1, a2, id3, baseId, part, 3, 3);
                }
            }
        }
    }
    s16 slot4 = self->m_12AC.m_4[10];
    if (slot4 != -1 && hasBase != 0) {
        s32 id4 = PartId(table, slot4);
        s32 part = sub_main_00498128(table, id4, -1, -1, -1, -2);
        if (part != -1) {
            sub_main_0049ABA8(self, a1, a2, part, 10);
            sub_main_0049B378(self, a1, a2, id4, -1, part, 10, 10);
        }
    }
}
