//@flags: fpreg
//! DllHeading:0x000026E8 sub_DllHeading_000026E8
#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
#include "main/Unk_DemoCameraDesc.h"
#include "DllHeading/Unk_DllHeading_this_00001D2C.h"
extern "C" void sub_DllHeading_000003E0(Unk_DemoCameraDesc* desc, const Vec3& position, const Vec3& target, const Vec3& up,
    f32 twist, f32 fovy, f32 aspect, f32 near_, f32 far_, u32 flags);
extern "C" void sub_DllHeading_00001D2C(Unk_DllHeading_this_00001D2C* self);

// builds the camera from a default description, then the 3D scene
extern "C" s32 sub_DllHeading_000026E8(Unk_DllHeading_this_00001D2C* self)
{
    self->m_B0 = new (self->m_4->m_0) Unk_main_003947B8();
    Unk_DemoCameraDesc desc;
    sub_DllHeading_000003E0(&desc, Vec3Init(0.0f, 150.0f, 400.0f), Vec3Init(0.0f, 150.0f, 0.0f), Vec3Init(0.0f, 1.0f, 0.0f), 0.0f, 0.6632251f, 1.3333334f, 32.0f, 6000.0f, 1);
    self->m_B0->SetupDesc(self->m_4->m_c, &desc);
    sub_DllHeading_00001D2C(self);
    return 0;
}
