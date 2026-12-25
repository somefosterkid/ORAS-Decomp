//! DllField:0x00017614 sub_DllField_00017614
#include "types.h"
#include "proto/sub_DllField_00000B08.h"
#include "DllField/Unk_DllField_00017614.h"
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000B10(void *a0, s32 a1);
extern "C" s32 sub_DllField_00000B18(void *a0, s32 a1);
extern "C" s32 sub_DllField_00000B20(void *a0, s32 a1);
extern "C" u32 sub_DllField_00000B28(void *a0);
extern "C" Unk_DllField_C62E0_Node sub_DllField_00000B30(Unk_DllField_C62E0_Src *src, s32 idx);
extern "C" u8 sub_DllField_00000B38(Unk_DllField_C62E0_Node node, s32 n);
extern "C" u16 sub_DllField_00000B40(Unk_DllField_C62E0_Node node);
extern "C" s32 sub_DllField_00000B48(Unk_DllField_C62E0_Node node, s32 n);
extern "C" s32 sub_DllField_00090648(void *a0, s32 a1, void *a2);
extern "C" void sub_DllField_000A1798(Unk_DllField_17614_Obj *self, void *res, const Unk_DllField_17614_Rec *rec, u32 arg);
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_DllField_00017614(Unk_DllField_17614_Obj *self, Unk_DllField_17614_Arg1 *arg1,                                       Unk_DllField_17614_Src *src, s32 arg3, s32 arg4, s32 arg5) {
    u8 *self_t = (u8 *)self;
    void *model;
    u8 state;
    Unk_DllField_C62E0_Src *list;
    u32 count;
    bool found;
    u32 i;
    void *mgr;
    Unk_DllField_17614_Rec rec = data_DllField_000F1000.m_37c;
    rec.m_0.u.s.m_2 = !(arg3) ? 0xAC : 0xAB;
    self->m_6ac = 0;
    self->m_7c0 = arg5;
    self->m_6a8 = arg1;
    if (src->m_0 == 0) {
        f32 one = 0;
        rec.m_20.m_4 = one;
        rec.m_20.m_8.s.m_x = (s32)(src->u.b.m_4 / 18.0f);
        rec.m_20.m_8.s.m_y = (s32)(src->u.b.m_c / 18.0f);
        rec.m_2c.m_h = (f32)(s32)src->u.b.m_8;
    } else {
        s32 x = (s32)sub_DllField_00000B08(src->u.a.m_c, 18.0f);
        s32 y = (s32)sub_DllField_00000B08(src->u.a.m_10, 18.0f);
        rec.m_20.m_4 = 1;
        rec.m_20.m_8.m_word = src->u.a.m_4;
        rec.m_2c.s.m_x = x / 18;
        rec.m_2c.s.m_y = y / 18;
        rec.m_2c.s.m_z = src->u.a.m_8;
    }
    rec.m_0.u.s.m_c = (u8)arg1->m_6;
    model = self->m_34->m_14c;
    self->m_69c = sub_DllField_00000B10(model, 0);
    self->m_6a0 = sub_DllField_00000B18(model, 0);
    self->m_6a4 = sub_DllField_00000B20(model, 0);
    Unk_DllField_17614_Obj * self_in = self;
    self_in->m_740.Reset(self_in->m_69c);
    self->m_77c.Reset(self->m_6a0);
    self->m_10 = arg3;
    sub_DllField_000A1798(self, self->m_34->m_60->m_1c->m_20, &rec, self->m_34->m_f0);
    state = arg1->m_8;
    list = self->m_34->m_60->m_1c->m_14;
    {
        u32 rc = sub_DllField_00000B28(list);
        count = rc;
    }
    switch (state) {
    case 15:
        {
            found = false;
            if (list != 0) {
                for (i = 0; i < count; i++) {
                    Unk_DllField_C62E0_Node node = sub_DllField_00000B30(list, i);
                    if (sub_DllField_00000B38(node, 2) == 0 && sub_DllField_00000B40(node) == 0x140 && sub_DllField_00000B48(node, 0x39) != 0) {
                        found = true;
                    }
                }
            }
            if (!found) {
                state = 4;
            }
            break;
        }
    case 19:
        {
            found = false;
            if (list != 0) {
                for (i = 0; i < count; i++) {
                    Unk_DllField_C62E0_Node node = sub_DllField_00000B30(list, i);
                    if (sub_DllField_00000B38(node, 2) == 0 && sub_DllField_00000B40(node) == 0x140 && sub_DllField_00000B48(node, 0x123) != 0) {
                        found = true;
                    }
                }
            }
            if (!found) {
                state = 0x10;
            }
            break;
        }
    }
    arg1->m_8 = state;
    if (self->m_694 != 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    if (self->m_25 != 0x14) {
        sub_DllField_00000420(0, 0, 0);
    }
    M2C_FIELD(self_t, u8 *, 0x25) = state;
    self->m_28 = -1;
    self->m_2a = 1;
    self->m_694 = 0;
    self->m_26 = 0x14;
    mgr = self->m_8->m_36c0;
    if (self->m_738 == 0xFFFF) {
        self->m_738 = sub_DllField_00090648(mgr, 2, self->m_c);
    }
    if (self->m_73c == 0xFFFF) {
        self->m_73c = sub_DllField_00090648(mgr, 3, self->m_c);
    }
    self->m_7e4 = 0xFFFF;
    self->m_6bf = 0xA;
}
