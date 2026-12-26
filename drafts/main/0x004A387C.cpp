//@flags: fpreg
//! 0x004A387C sub_main_004A387C
#include "types.h"
#include "main/Unk_main_vtable_005E1C5C.h"
#include "main/Unk_main_004A0F50.h"

extern "C" void sub_main_004A3160(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A109C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A3090(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A116C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A1E6C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 kind);
extern "C" void sub_main_004A4424(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 kind);
// game passes the same self pointer it was given; the prototype in the callee list says Unk_004A0F50 *
extern "C" s32 sub_main_004A0F50(Unk_main_vtable_005E1C5C *self);
extern "C" void sub_main_00498FA4(Unk_main_DressUpPartTable *table, s32 id, s16 *a, s16 *count, s16 *c, u8 **p1, u8 **p2);
extern "C" void sub_main_0049958C(Unk_main_DressUpPartTable *table, s32 value, u32 zero, s16 *id, s16 *sub, s32 m0, s32 m1, s32 m2, s32 m3, s32 m4, s32 m5, s32 m6, s32 m7, s32 m8, s32 m9, s32 m10, s32 m11, s32 m12, s32 m13, s32 m14, s32 m15);
extern "C" void sub_main_00499328(Unk_main_DressUpPartTable *table, s32 id, s16 *count, const s16 **list, s32 *a, s32 *b);
extern "C" s32 sub_main_00499080(Unk_main_DressUpPartTable *table, s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);

static inline s32 PartId(Unk_main_DressUpPartTable *table, s32 slot) {
    s32 id = -1;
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

static inline s32 QueryNum(Unk_main_DressUpPartTable *table, s32 part) {
    s16 num;
    const s16 *list;
    s32 v0;
    s32 v1;
    sub_main_00499328(table, part, &num, &list, &v0, &v1);
    return num;
}

extern "C" void sub_main_004A387C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2)
{
    Unk_main_DressUpPartTable *table = self->m_8;
    sub_main_004A3160(self, a1, a2);
    sub_main_004A109C(self, a1, a2);
    bool found;
    if (self->m_1418.m_4[6] != -1) {
        sub_main_004A3090(self, a1, a2);
        found = false;
    } else {
        sub_main_004A116C(self, a1, a2);
        s16 slot = self->m_1418.m_4[5];
        Unk_main_DressUpPartTable *t = self->m_8;
        s32 id = PartId(t, slot);
        Unk_main_DressUpPartTable * arg1_0 = t;
        found = sub_main_00499080(arg1_0, id, -1, -1, -1, -3) != -1;
        sub_main_004A1E6C(self, a1, a2, sub_main_004A0F50(self));
    }
    if (!found) {
        sub_main_004A4424(self, a1, a2, sub_main_004A0F50(self));
    }
    s16 slot = self->m_1418.m_4[8];
    if (slot != -1 && slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        s32 id = table->m_14[slot].m_2;
        if (id != -1) {
            if (QueryCount(table, id) > 0) {
                s16 part = -1;
                s16 sub = 0;
                sub_main_0049958C(table, id, 0, &part, &sub, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                if (part != -1) {
                    sub_main_004A178C(self, a1, a2, part, 8);
                    sub_main_004A210C(self, a1, a2, id, -1, part, 8, 8);
                    if (found) {
                        if (QueryNum(table, part) > 1) {
                            s16 slot2 = self->m_1418.m_4[7];
                            s32 id2 = PartId(table, slot2);
                            if (id2 != -1) {
                                sub_main_004A210C(self, a1, a2, id2, -1, part, 8, 7);
                            }
                        }
                    }
                }
            }
        }
    }
    s16 slot3 = self->m_1418.m_4[10];
    if (slot3 != -1) {
        s32 id = PartId(table, slot3);
        s32 part = sub_main_00499080(table, id, -1, -1, -1, -2);
        if (part != -1) {
            sub_main_004A178C(self, a1, a2, part, 0xA);
            sub_main_004A210C(self, a1, a2, id, -1, part, 0xA, 0xA);
        }
    }
}
