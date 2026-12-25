//@flags: fpreg
//! DllField:0x00017250 sub_DllField_00017250
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107218.h"
#include "DllField/Unk_sub_DllField_00017250_Arg1.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000AD0(u32 *a, u8 *b);
extern "C" s32 sub_DllField_00090728(u8 *, u8);
extern "C" u32 sub_DllField_00090854(Unk_DllField_vtable_00107218 *a, Vec3 *b);

static __forceinline void SetSide(Unk_DllField_vtable_00107218 *self, const bool &open, f32 height)
{
    self->unk_B8[4] = open;
    if (height > -120.0f) {
        if (open) {
            self->unk_B8[0] = 1;
        } else {
            self->unk_B8[1] = 1;
        }
    } else {
        if (open) {
            self->unk_B8[1] = 1;
        } else {
            self->unk_B8[0] = 1;
        }
    }
}
static __forceinline void Clear(Unk_DllField_vtable_00107218 *self)
{
    self->unk_B8[0] = 0;
    self->unk_B8[1] = 0;
    self->unk_B8[2] = 0;
    self->unk_B8[3] = 0;
}
static __forceinline void StartMove(Unk_DllField_vtable_00107218 *self)
{
    if (self->unk_B8[5] == 0) {
        f32 height = self->m_8c;
        Clear(self);
        const bool &open = true;
        SetSide(self, open, height);
        self->unk_B8[5] = 1;
    }
}
static __forceinline void Step1(Unk_DllField_vtable_00107218 *self) {
    if (self->m_b0 == 1) {
        sub_DllField_00090728((u8 *)self, self->m_b0);
    }
}
extern "C" void sub_DllField_00017250(Unk_DllField_vtable_00107218 *self, Unk_sub_DllField_00017250_Arg1 *src)
{
    s8 kind = src->m_1f;
    self->m_b0 = kind;
    self->m_a4 = src->m_10;
    s8 moving = src->m_29;
    self->m_b2 = moving;
    if (moving != 0) {
        StartMove(self);
    } else if (kind == 0) {
        sub_DllField_00000AD0(self->m_20, src->m_4);
    } else {
        Vec3 pos;
        if (sub_DllField_00090854(self, &pos) < 4) {
            self->m_d8 = pos;
            Step1(self);
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
    }
}
