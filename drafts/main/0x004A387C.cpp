//@flags: fpreg
//! 0x004A387C sub_main_004A387C
#include "types.h"
#include "main/Unk_main_vtable_005E1C5C.h"
#include "main/Unk_main_004A0F50.h"
extern "C" void sub_main_00498FA4(Unk_main_DressUpPartTable *table, s32 idx, s16 *a, s16 *n, s16 *c, const u8 **p1, const u8 **p2);

extern "C" void sub_main_004A3160(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A109C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A3090(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A116C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" s32 sub_main_004A0F50(Unk_main_vtable_005E1C5C *self);
extern "C" void sub_main_004A1E6C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 v);
extern "C" void sub_main_004A4424(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 v);
extern "C" void sub_main_0049958C(Unk_main_DressUpPartTable *table, s32 id, s32 i, s16 *out, s16 *sub, Unk_004A0F50_Params params);
extern "C" void sub_main_00499328(Unk_main_DressUpPartTable *table, s32 id, s16 *count, const u8 **list, s32 *a, s32 *b);

static __forceinline s16 GetColorCount(Unk_main_DressUpPartTable *table, s32 id)
{
    s16 a, n, c;
    const u8 *p1;
    const u8 *p2;
    sub_main_00498FA4(table, id, &a, &n, &c, &p1, &p2);
    return n;
}

static __forceinline s16 GetPartCount(Unk_main_DressUpPartTable *table, s32 part)
{
    s16 count;
    const u8 *list;
    s32 x, y;
    sub_main_00499328(table, part, &count, &list, &x, &y);
    return count;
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
        found = false;
        s32 id = -1;
        if (slot >= 0 && t->m_10 != 0 && t->m_14 != 0) {
            id = t->m_14[slot].m_2;
        }
        if (sub_main_00499080(t, id, -1, -1, -1, -3) != -1) {
            found = true;
        }
        sub_main_004A1E6C(self, a1, a2, sub_main_004A0F50(self));
    }
    if (!found) {
        sub_main_004A4424(self, a1, a2, sub_main_004A0F50(self));
    }
    s16 slot = self->m_1418.m_4[8];
    if (slot != -1 && slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        s32 id = table->m_14[slot].m_2;
        if (id != -1) {
            if (GetColorCount(table, id) > 0) {
                s16 out = -1;
                s16 sub = 0;
                sub_main_0049958C(table, id, 0, &out, &sub, Unk_004A0F50_Params());
                if (out != -1) {
                    sub_main_004A178C(self, a1, a2, out, 8);
                    sub_main_004A210C(self, a1, a2, id, -1, out, 8, 8);
                    if (found) {
                        if (GetPartCount(table, out) > 1) {
                            s16 slot2 = self->m_1418.m_4[7];
                            if (slot2 >= 0 && table->m_10 != 0 && table->m_14 != 0) {
                                s32 id2 = table->m_14[slot2].m_2;
                                if (id2 != -1) {
                                    sub_main_004A210C(self, a1, a2, id2, -1, out, 8, 7);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    s16 slot3 = self->m_1418.m_4[10];
    if (slot3 != -1) {
        s32 id = -1;
        if (slot3 >= 0 && table->m_10 != 0 && table->m_14 != 0) {
            id = table->m_14[slot3].m_2;
        }
        s32 part = sub_main_00499080(table, id, -1, -1, -1, -2);
        if (part != -1) {
            sub_main_004A178C(self, a1, a2, part, 0xA);
            sub_main_004A210C(self, a1, a2, id, -1, part, 0xA, 0xA);
        }
    }
}
