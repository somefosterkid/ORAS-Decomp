//@flags: fpreg
//! 0x0049A36C sub_main_0049A36C
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"
extern "C" void sub_main_0049804C(Unk_main_DressUpPartTableB *table, s32 id, s16 *a, s16 *count, s16 *c, u8 **p1, u8 **p2);
extern "C" void sub_main_00498610(Unk_main_DressUpPartTableB *table, s32 value, u32 zero, s16 *id, s16 *sub, s32 m0, s32 m1, s32 m2, s32 m3, s32 m4, s32 m5, s32 m6, s32 m7, s32 m8, s32 m9, s32 m10, s32 m11, s32 m12, s32 m13, s32 m14, s32 m15);
extern "C" void sub_main_00498388(Unk_main_DressUpPartTableB *table, s32 id, s16 *count, const s16 **list, s16 *, s32 *b);

static inline s32 QueryCount(Unk_main_DressUpPartTableB *table, s32 id) {
    s16 a;
    s16 count;
    s16 c;
    u8 *p1;
    u8 *p2;
    sub_main_0049804C(table, id, &a, &count, &c, &p1, &p2);
    return count;
}

static inline s32 QueryKind(Unk_main_DressUpPartTableB *table, s32 id) {
    s16 count;
    const s16 *list;
    s16 kind;
    s32 extra;
    sub_main_00498388(table, id, &count, &list, &kind, &extra);
    return kind;
}

extern "C" s32 sub_main_0049A36C(Unk_main_vtable_005E1BAC *self) {
    Unk_main_DressUpPartTableB *table = self->m_8;
    s32 result = 3;
    s32 slot = self->m_12AC.m_4[7];
    if (slot != -1 && slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        s32 id = table->m_14[slot].m_2;
        if (id != -1) {
            if (QueryCount(table, id) > 0) {
                s16 part = -1;
                s16 sub = 0;
                sub_main_00498610(table, id, 0, &part, &sub, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                if (part != -1) {
                    s32 kind = QueryKind(table, part);
                    if (self->m_4 == 1) {
                        if (static_cast<s16>(kind) == 6) {
                            result = 1;
                        } else if (static_cast<s16>(kind) == 7) {
                            result = 2;
                        }
                    }
                }
            }
        }
    }
    return result;
}
