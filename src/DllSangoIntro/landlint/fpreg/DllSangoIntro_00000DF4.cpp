//@flags: fpreg
//! DllSangoIntro:0x00000DF4 sub_DllSangoIntro_00000DF4
// twin of DllFieldDemo:0x00001134 sub_DllFieldDemo_00001134 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
#include "main/Unk_DemoCameraDesc.h"
#include "main/Unk_PostEffectBlurDesc.h"
#include "main/Unk_main_0037858C.h"
extern "C" void sub_DllSangoIntro_00000200(Unk_DemoCameraDesc* desc, const Vec3& position, const Vec3& target, const Vec3& up,
    f32 twist, f32 fovy, f32 aspect, f32 near_, f32 far_, u32 flags);
extern "C" void sub_DllSangoIntro_00000210(void* scene, Unk_main_0037858C* camera, u32 a2);
extern "C" void sub_DllSangoIntro_00000DF4(Unk_PostEffectOwner* self, Unk_DemoSetupArgs* args)
{
    Unk_DemoCameraDesc desc;
    sub_DllSangoIntro_00000200(&desc, Vec3Init(0.0f, 0.0f, 75.0f), Vec3Init(0.0f, 0.0f, 0.0f), Vec3Init(0.0f, 1.0f, 0.0f), 0.0f, 0.6597344f, 1.6666666f, 0.1f, 100000.0f, 0);
    self->m_30 = new (args->m_08) Unk_main_0037858C();
    self->m_30->SetupDesc(args->m_10, &desc);
    sub_DllSangoIntro_00000210(self->m_0c->m_38, self->m_30, 0);
}