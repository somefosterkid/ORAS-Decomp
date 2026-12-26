//@flags: fpreg
//! DllNuts:0x000031B8 sub_DllNuts_000031B8
#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
#include "main/Unk_DemoCameraDesc.h"
#include "DllNuts/Unk_DllNuts_this_000029CC.h"
extern "C" void sub_DllNuts_00000468(Unk_DemoCameraDesc* desc, const Vec3& position, const Vec3& target, const Vec3& up,
    f32 twist, f32 fovy, f32 aspect, f32 near_, f32 far_, u32 flags);
extern "C" void sub_DllNuts_000029CC(Unk_DllNuts_this_000029CC* self);
extern "C" s32 sub_DllNuts_000031B8(Unk_DllNuts_this_000029CC* self)
{
    self->m_98 = new (self->m_4->m_0) Unk_main_003947B8();
    Unk_DemoCameraDesc desc;
    sub_DllNuts_00000468(&desc, Vec3Init(0.0f, 150.0f, 400.0f), Vec3Init(0.0f, 150.0f, 0.0f), Vec3Init(0.0f, 1.0f, 0.0f), 0.0f, 0.6632251f, 1.3333334f, 32.0f, 6000.0f, 1);
    self->m_98->SetupDesc(self->m_4->m_c, &desc);
    sub_DllNuts_000029CC(self);
    return 0;
}
