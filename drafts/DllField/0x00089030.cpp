//@flags: fpreg
//! DllField:0x00089030 sub_DllField_00089030
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

extern "C" s32 sub_DllField_00004578(Unk_DllField_vtable_00107604 *self);

extern s32 data_005A56F8;
extern s32 data_005A56FC;
extern s32 data_005A5700;

// The game copies these three words as integers (ldr/str), so they are stored by bit pattern.
static __forceinline void SetBits(f32 &dst, const s32 &bits)
{
    *reinterpret_cast<s32 *>(&dst) = bits;
}

static __forceinline f32 BitsAsF32(const s32 &bits)
{
    return *reinterpret_cast<const f32 *>(&bits);
}

extern "C" void sub_DllField_00089030(Unk_DllField_vtable_00107604 *self)
{
    sub_DllField_00004578(self);
    self->m_b0 = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_bc = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_c8 = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_d4 = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_e0 = 10.0f;
    self->m_e4 = 1;
    self->m_fc = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_108 = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_114 = Vec3Init(0.0f, 0.0f, 0.0f);
    self->m_120 = 10.0f;
    SetBits(self->m_124, data_005A5700);
    SetBits(self->m_128, data_005A56F8);
    SetBits(self->m_12c, data_005A56FC);
    self->m_130 = 1.0f;
    self->m_134 = BitsAsF32(data_005A56F8) + 5.0f;
}
