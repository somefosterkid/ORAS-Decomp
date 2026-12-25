//! 0x0049CECC sub_main_0049CECC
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

extern "C" s32 sub_main_0049A36C(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *);
extern "C" void sub_main_0049D370(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 kind);

extern "C" void sub_main_0049CECC(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
  Unk_main_vtable_005E1BAC * self_l = self;
  Unk_main_vtable_005DE60C * a1_l = a1;
  Unk_main_vtable_005DE60C * a2_l = a2;
    Unk_main_DressUpPartTableB *table = self_l->m_8;
    sub_main_0049D370(self_l, a1_l, a2_l, sub_main_0049A36C(self_l, a1));
    s16 slot = self_l->m_12AC.m_4[7];
    if (slot != -1 && slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        s32 id = table->m_14[slot].m_2;
        if (id != -1) {
            if (QueryCount(table, id) > 0) {
                s16 part = -1;
                s16 sub = 0;
                sub_main_00498610(table, id, 0, &part, &sub, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                if (part != -1) {
                    sub_main_0049ABA8(self_l, a1_l, a2_l, part, 7);
                    sub_main_0049B378(self_l, a1_l, a2_l, id, -1, part, 7, 7);
                }
            }
        }
    }
}
