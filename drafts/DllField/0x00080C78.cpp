//@flags: fpreg
//! DllField:0x00080C78 sub_DllField_00080C78
#include <math.h>
#include "types.h"
#include "gdata/DllField.h"
#include "DllField/Unk_DllField_this_00080C78.h"
#include "proto/sub_DllField_00000330.h"

extern const Unk_DllField_Entry_000F6FB8 data_DllField_000F6FB8[];

extern "C" {
__softfp void sub_DllField_00043FB0(Unk_DllField_this_00043B04 *self, Unk_DllField_OwnerArg_00080C78 owner, f32 a, f32 b, u32 c, u32 d, s32 mode, s32 n, f32 e);
__softfp void sub_DllField_00043B68(Unk_DllField_this_00043B04 *self, Unk_DllField_OwnerArg_00080C78 owner, f32 a, u32 b, u32 z, u32 c, u32 d, s32 mode, s32 n, f32 e);
void sub_DllField_00043DE0(Unk_DllField_this_00043B04 *self, u32 a);
s32 sub_DllField_00001EA0(Unk_DllField_this_00080C78 *self, u32 a, Unk_main_Heap *heap, void *res, s32 z);
void sub_DllField_00001E98(Unk_DllField_this_00080C78 *self, f32 a);
void *sub_DllField_00084848(Unk_DllField_this_00080C78 *self, s32 a);
void sub_DllField_000009C0(BBox3 *out, void *res);
void sub_DllField_000846B8(Unk_DllField_this_00080C78 *self, s32 a);
}

static __forceinline void *GetAt(Unk_DllField_this_00043B04 *self, u32 i) {
    if (i < self->m_C->GetCount()) {
        u32 i_in = i;
        return self->m_C->GetEntry(i_in);
    }
    if (!(self->m_C->GetCount() > 0)) {
        { s32 arg1_0 = 0; s32 arg1_1 = 0; s32 arg1_2 = 0; sub_DllField_00000330(arg1_0, arg1_1, arg1_2); }
    }
    if (!((s32)self->m_C->GetCount() > 0)) {
        sub_DllField_00000330(0, 0, 0);
    }
    return self->m_C->GetEntry(0);
}

static __forceinline void *GetRes(Unk_DllField_this_00043B04 *self) {
    switch (self->m_4) {
    case 1:
        return self->m_8;
    case 2:
        return GetAt(self, 0);
    }
    return 0;
}

static __forceinline f32 Value1(f32 a_1, f32 b_1) { if (a_1 > b_1) return a_1; return b_1; }
static __forceinline f32 Max(f32 a, f32 b) {
    return Value1(a, b);
}

static __forceinline void Step1(Unk_DllField_this_00080C78 * &self, void *res) {
    if (res) {
        {
            BBox3 box;
            sub_DllField_000009C0(&box, res);
            self->m_280.min = box.min;
            self->m_280.max = box.max;
        }
        f32 x = Max(fabsf(self->m_280.min.x), fabsf(self->m_280.max.x));
        f32 z = Max(fabsf(self->m_280.min.z), fabsf(self->m_280.max.z));
        self->m_298 = sqrtf(x * x + z * z);
    }
}
extern "C" __softfp void sub_DllField_00080C78(Unk_DllField_this_00080C78 *self, u32 a1, u32 a2, u32 a3, u32 a4, f32 a5, f32 a6, Unk_DllField_OwnerArg_00080C78 owner, u32 a9, u32 a10, f32 a11, s32 a12, f32 a13, u32 a14, s32 a15, u8 a16, f32 a17) {
    self->m_1A8 = a11;
    self->m_1B8 = a6;
    u32 h0 = a1;
    {
        f32 h1;
        {
            f32 *g_1bc = &self->m_1BC;
            (*g_1bc) = a5;
        }
        self->m_1C4 = 0;
        self->m_1C0 = 0;
        self->m_1C8 = 0;
        self->m_1C1 = 0;
        self->m_1D4 = a4;
        self->m_1D0 = h0;
        self->m_1CC = 0;
        self->m_1D8 = self->m_1D4 != 0;
        self->m_214 = 1;
        self->m_215 = 0;
        self->m_248 = a15;
        self->m_24A = a16;
        if (a14 < 3) {
            self->m_1B4 = &data_DllField_000F6FB8[a14];
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        if (a12) {
            s32 mode = self->m_1D8;
            if (mode) {
                mode = 5;
            }
            u32 a3_in = a3;
            sub_DllField_00043FB0(&self->m_1F4, owner, self->m_1BC, a13, a2, a3_in, mode, 8, a17);
        } else {
            s32 mode = self->m_1D8;
            if (mode) {
                mode = 5;
            }
            sub_DllField_00043B68(&self->m_1F4, owner, self->m_1BC, h0, 1, a2, a3, mode, 8, a17);
        }
        sub_DllField_00043DE0(&self->m_1F4, a10);
        if (!(self->m_1D8)) {
            self->m_270 = 0;
            self->m_271 = 0;
            self->m_274 = 0;
        } else {
            sub_DllField_00001EA0(self, self->m_1D4, owner.m_0->m_4, self->m_1F4.m_8, 0);
            self->vf6(a9);
            self->m_128 = 0.0f;
            sub_DllField_00001E98(self, 1.0f);
            self->m_1D9 = 1;
            Unk_DllField_this_00080C78 * arg1_0 = self;
            self->m_22C = sub_DllField_00084848(arg1_0, (&data_DllField_00142250)[7]);
            self->m_270 = 0;
            self->m_271 = 0;
            self->m_274 = 0;
        }
        self->m_278 = 0;
        self->m_27C = 0;
        self->m_27D = 0;
        self->m_23C &= ~0xff00;
        self->m_23E = 0;
        self->m_240 = 0;
        self->m_1E0 = 0;
        self->m_1E4 = 0;
        self->m_1E8 = 0.0f;
        self->m_1EC = 0.0f;
        self->m_1F0 = 0.0f;
        void *res = GetRes(&self->m_1F4);
        Step1(self, res);
        h1 = -1.0f;
        self->m_2A0 = Vec3Init(h1, -1.0f, -1.0f);
        self->m_2AC = Vec3Init(-1.0f, -1.0f, -1.0f);
        self->m_2B8 = Vec3Init(-1.0f, -1.0f, -1.0f);
        self->m_2C4 = 0;
        self->m_2C8 = 0.0f;
        self->m_29D = 0;
        sub_DllField_000846B8(self, 1);
    }
}
