//@flags: fpreg
//! 0x004A3160 sub_main_004A3160
#include "types.h"
#include "main/Unk_main_vtable_005E1C5C.h"
#include "main/Unk_main_004A0F50.h"

extern "C" void sub_main_00498FA4(Unk_main_DressUpPartTable *table, s32 id, s16 *a, s16 *count, s16 *c, u8 **p1, u8 **p2);
extern "C" void sub_main_0049958C(Unk_main_DressUpPartTable *table, s32 value, u32 zero, s16 *id, s16 *sub, s32 m0, s32 m1, s32 m2, s32 m3, s32 m4, s32 m5, s32 m6, s32 m7, s32 m8, s32 m9, s32 m10, s32 m11, s32 m12, s32 m13, s32 m14, s32 m15);
extern "C" void sub_main_00498388(Unk_main_DressUpPartTable *table, s32 id, s16 *count, const s16 **list, s32 *a, s32 *b);

static inline s16 PartId(Unk_main_DressUpPartTable *table, s32 slot) {
    s16 id = -1;
    if (slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        id = table->m_14[slot].m_2;
    }
    return id;
}

static inline s32 QueryCount(Unk_main_DressUpPartTable *table, s32 id) {
    s16 a;
    s16 count;
    s16 c;
    u8 *p1;
    u8 *p2;
    sub_main_00498FA4(table, id, &a, &count, &c, &p1, &p2);
    return count;
}

static inline void Put(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 id, s32 a4, s32 part, s32 kind) {
    sub_main_004A178C(self, a1, a2, part, kind);
    sub_main_004A210C(self, a1, a2, id, a4, part, kind, kind);
}

extern "C" void sub_main_004A3160(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    s16 slot0 = self->m_1418.m_4[0];
    Unk_main_DressUpPartTable *table = self->m_8;
    s32 hasBase = 0;
    s32 baseId = -1;
    if (slot0 != -1) {
        hasBase = 1;
        baseId = PartId(table, slot0);
        s32 part = sub_main_00499080(table, baseId, -1, -1, -1, -2);
        if (part != -1) {
            Put(self, a1, a2, baseId, -1, part, 0);
        }
    }
    s16 slot1 = self->m_1418.m_4[1];
    s16 slot2;
    if (slot1 != -1 && (slot2 = self->m_1418.m_4[2]) != -1) {
        s32 id1 = PartId(table, slot1);
        s16 id2 = PartId(table, slot2);
        s32 part = sub_main_00499080(table, id1, id2, -1, -1, -2);
        if (part != -1) {
            Put(self, a1, a2, id2, baseId, part, 2);
        }
        if (id2 == 7) {
            Unk_004A3160_PartTable *full = static_cast<Unk_004A3160_PartTable *>(table);
            self->m_1414 = full->m_44 != 0 ? full->m_30 : 0;
        }
    }
    s16 slot3 = self->m_1418.m_4[3];
    if (slot3 != -1 && slot3 >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        s32 id3 = table->m_14[slot3].m_2;
        if (id3 != -1) {
            if (QueryCount(table, id3) > 0) {
                s16 part = -1;
                s16 sub = 0;
                sub_main_0049958C(table, id3, 0, &part, &sub, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                if (part != -1) {
                    {
    sub_main_004A178C(self, a1, a2, part, 3);
    sub_main_004A210C(self, a1, a2, id3, baseId, part, 3, 3);
                    }
                }
            }
        }
    }
    s16 slot4 = self->m_1418.m_4[11];
    if (slot4 != -1 && hasBase != 0) {
        s32 id4 = PartId(table, slot4);
        s32 part = sub_main_00499080(table, id4, -1, -1, -1, -2);
        if (part != -1) {
            Put(self, a1, a2, id4, -1, part, 11);
        }
    }
}
