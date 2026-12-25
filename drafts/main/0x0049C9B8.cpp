//@flags: fpreg
//! 0x0049C9B8 sub_main_0049C9B8
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"
#include "main/Unk_main_004A0F50.h"

extern "C" void sub_main_0049C2F4(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_0049A4B8(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_0049A588(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" s32 sub_main_0049A36C(Unk_main_vtable_005E1BAC *self);
extern "C" void sub_main_0049B0D8(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 kind);
extern "C" void sub_main_0049D370(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 kind);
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

static inline s32 QueryNum(Unk_main_DressUpPartTableB *table, s32 part) {
    s16 num;
    const s16 *list;
    s32 v0;
    s32 v1;
    sub_main_00498388(table, part, &num, &list, &v0, &v1);
    return num;
}

static __forceinline s32 HasBase(Unk_main_vtable_005E1BAC *self) {
    s32 hasBase = 0;
    if (sub_main_00498128(self->m_8, PartId(self->m_8, self->m_12AC.m_4[5]), -1, -1, -1, -3) != -1) {
        hasBase = 1;
    }
    return hasBase;
}

//! 0x0049C9B8 sub_main_0049C9B8
extern "C" void sub_main_0049C9B8(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    Unk_main_DressUpPartTableB *table = self->m_8;
    sub_main_0049C2F4(self, a1, a2);
    sub_main_0049A4B8(self, a1, a2);
    sub_main_0049A588(self, a1, a2);
    s32 hasBase = HasBase(self);
    sub_main_0049B0D8(self, a1, a2, sub_main_0049A36C(self));
    if (!hasBase) {
        sub_main_0049D370(self, a1, a2, sub_main_0049A36C(self));
    }
    s16 slot = self->m_12AC.m_4[7];
    if (slot != -1 && slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        s32 id = table->m_14[slot].m_2;
        if (id != -1) {
            if (QueryCount(table, id) > 0) {
                s16 part = -1;
                s16 sub = 0;
                sub_main_00498610(table, id, 0, &part, &sub, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                if (part != -1) {
                    sub_main_0049ABA8(self, a1, a2, part, 7);
                    s32 a_66 = id;
                    sub_main_0049B378(self, a1, a2, a_66, -1, part, 7, 7);
                    if (hasBase) {
                        if (QueryNum(table, part) > 1) {
                            s16 slot2 = self->m_12AC.m_4[6];
                            if (slot2 >= 0) {
                                s32 id2 = PartId(table, slot2);
                                if (id2 != -1) {
                                    sub_main_0049B378(self, a1, a2, id2, -1, part, 7, 6);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    s16 slot9 = self->m_12AC.m_4[9];
    if (slot9 != -1) {
        s32 id9 = PartId(table, slot9);
        s32 part9 = sub_main_00498128(table, id9, -1, -1, -1, -2);
        if (part9 != -1) {
            sub_main_0049ABA8(self, a1, a2, part9, 9);
            sub_main_0049B378(self, a1, a2, id9, -1, part9, 9, 9);
        }
    }
}
