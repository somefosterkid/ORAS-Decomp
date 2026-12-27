//@flags: fpreg
//! DllField:0x000CDFFC sub_DllField_000CDFFC
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/Unk_DllField_000CDFFC.h"

extern "C" u32 data_DllField_000F9988[][6];
extern "C" void sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllField_000003A0(void *a0, s32 a1);
extern "C" void sub_DllField_00000478(void *a0, void *a1, u32 a2);
extern "C" void *sub_DllField_000004A8(void *a0);
extern "C" u32 sub_DllField_00000F28(void *a0, u8 a1);
extern "C" Unk_DllField_00001300_Obj *sub_DllField_00001300(void *owner, s32 id);
extern "C" void *sub_DllField_00002268(void *a0, s32 a1);
extern "C" s32 sub_DllField_00003BD8(void *a0, s32 a1);
extern "C" u32 sub_DllField_00004338(void *a0);
extern "C" s32 sub_DllField_00004590(void *a0, u32 a1);
extern "C" s32 sub_DllField_00004E98(void *a0);
extern "C" void sub_DllField_00005778(void *a0, u16 *a1, u16 *a2);
extern "C" s32 sub_DllField_00005780(void *a0, u16 a1, u16 a2, u32 a3);
extern "C" void sub_DllField_00005788(void *a0, u8 a1);
extern "C" void sub_DllField_000057C0(void *a0, u32 a1, u32 a2);
extern "C" void sub_DllField_0006BA40(Unk_DllField_000CDFFC *self);
extern "C" void sub_DllField_0006D1EC(void *a0, void *a1, s32 a2, s32 a3);
extern "C" void sub_DllField_0007EC60(Unk_DllField_000CDFFC *self);
extern "C" s32 sub_DllField_000CB44C(Unk_DllField_000CDFFC *self);
extern "C" void sub_DllField_000CCD10(Unk_DllField_000CDFFC *self);

static __forceinline void SelectNext(Unk_DllField_000CDFFC *self)
{
    void *list = &(*self->m_1c->m_60->m_1c)->m_16ab8;
    void *list_s = list;
    for (u32 i = 0; i < sub_DllField_00004338(list); i++) {
        s32 id = sub_DllField_00004590(list_s, i);
        if (self->m_82 != id) {
            if (sub_DllField_00005780(self->m_70, self->m_84, self->m_86, data_DllField_000F9988[id][5])) {
                self->m_98 = id;
                return;
            }
        }
    }
    self->m_98 = self->m_82;
}

extern "C" s32 sub_DllField_000CDFFC(Unk_DllField_000CDFFC *self)
{
    f32 by;
    s16 y;
    int kHeld0 = 0;
    s32 step = kHeld0;
    switch (self->m_d0) {
    case 0:
        Unk_DllField_000CDFFC_Parent * h6 = self->m_1c;
        {
            void *obj = sub_DllField_00002268(sub_DllField_000004A8(h6->m_60), 0);
            void * h8 = obj;
            u32 h0 = sub_DllField_00004E98(h8);
            step = 1;
            s32 step_in = step;
            if (h0) {
                sub_DllField_00005778(obj, &self->m_84, &self->m_86);
                Unk_DllField_00001300_Obj *base = sub_DllField_00001300(self->m_70, 0x7F);
                Unk_DllField_00001300_Obj * base_in = base;
                f32 h9 = base_in->m_28.x;
                u16 px = self->m_84;
                u16 py = self->m_86;
                Unk_DllField_00001300_Obj * h2 = base_in;
                by = h2->m_28.y;
                s16 x = (s16)(s32)(h9 + (f32)px);
                y = (s16)(s32)((f32)py + by);
                Unk_DllField_00001300_Obj *target = sub_DllField_00001300(self->m_70, data_DllField_000F9988[self->m_82][2]);
                Vec3 pos;
                pos.Set((f32)(x - 0xA0), (f32)(0x78 - y), 0.0f);
                sub_DllField_000735FC(target, &pos);
                break;
            }
            SelectNext(self);
            sub_DllField_000CCD10(self);
            self->m_d0 = step_in;
            break;
        }
    case 1:
        if (sub_DllField_000CB44C(self) == 0) {
            s32 h3 = 0;
            sub_DllField_00000328(0x6000A, 0, -1, h3);
            if (self->m_82 != self->m_98) {
                void *list = &(*self->m_1c->m_60->m_1c)->m_16ab8;
                void * h4 = list;
                u32 from = sub_DllField_00000F28(h4, self->m_82);
                u32 to = sub_DllField_00000F28(h4, self->m_98);
                sub_DllField_000057C0(h4, from, to);
                u8 h7 = to;
                sub_DllField_00005788(self->m_78, h7);
                sub_DllField_00000478(self->m_110, self->m_70, data_DllField_000F9988[self->m_82][2]);
                sub_DllField_0007EC60(self);
                if ((self->m_80 == 3 && !sub_DllField_00003BD8(&(*self->m_1c->m_60->m_1c)->m_3418, 1)) || (self->m_80 == 1 && !sub_DllField_00003BD8(&(*self->m_1c->m_60->m_1c)->m_3418, 0)) || (self->m_80 == 2 && !sub_DllField_00003BD8(&(*self->m_1c->m_60->m_1c)->m_3418, 2))) {
                    sub_DllField_0006BA40(self);
                    const s32 &k = 0xAA;
                    Unk_DllField_000CDFFC * arg1_0 = self;
                    Unk_DllField_000CDFFC * h1 = arg1_0;
                    Unk_DllField_000CDFFC * h5 = h1;
                    sub_DllField_0006D1EC(h5, self->m_70, 0xAA, 1);
                }
            }
            sub_DllField_000003A0(self->m_110, 1);
            self->m_d0 = step;
            return 0x2C;
        }
        break;
    }
    return 0x2E;
}
