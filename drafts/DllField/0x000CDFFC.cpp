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
    for (u32 i = 0; i < sub_DllField_00004338(list); i++) {
        s32 id = sub_DllField_00004590(list, i);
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
    s16 y;
    s32 step = 0;
    switch (self->m_d0) {
    case 0:
        {
            void *obj = sub_DllField_00002268(sub_DllField_000004A8(self->m_1c->m_60), 0);
            step = 1;
            s32 step_in = step;
            if (sub_DllField_00004E98(obj)) {
                sub_DllField_00005778(obj, &self->m_84, &self->m_86);
                Unk_DllField_00001300_Obj *base = sub_DllField_00001300(self->m_70, 0x7F);
                Unk_DllField_00001300_Obj * base_in = base;
                u16 px = self->m_84;
                u16 py = self->m_86;
                f32 bx = base_in->m_28.x;
                f32 by = base_in->m_28.y;
                s16 x = (s16)(s32)((f32)px + bx);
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
            sub_DllField_00000328(0x6000A, 0, -1, 0);
            if (self->m_82 != self->m_98) {
                void *list = &(*self->m_1c->m_60->m_1c)->m_16ab8;
                u32 from = sub_DllField_00000F28(list, self->m_82);
                u32 to = sub_DllField_00000F28(list, self->m_98);
                sub_DllField_000057C0(list, from, to);
                sub_DllField_00005788(self->m_78, to);
                sub_DllField_00000478(self->m_110, self->m_70, data_DllField_000F9988[self->m_82][2]);
                sub_DllField_0007EC60(self);
                if ((self->m_80 == 3 && !sub_DllField_00003BD8(&(*self->m_1c->m_60->m_1c)->m_3418, 1)) || (self->m_80 == 1 && !sub_DllField_00003BD8(&(*self->m_1c->m_60->m_1c)->m_3418, 0)) || (self->m_80 == 2 && !sub_DllField_00003BD8(&(*self->m_1c->m_60->m_1c)->m_3418, 2))) {
                    sub_DllField_0006BA40(self);
                    const s32 &k = 0xAA;
                    Unk_DllField_000CDFFC * arg1_0 = self;
                    sub_DllField_0006D1EC(arg1_0, self->m_70, 0xAA, 1);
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
