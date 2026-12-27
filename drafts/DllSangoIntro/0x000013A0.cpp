//@flags: fpreg
//! DllSangoIntro:0x000013A0 sub_DllSangoIntro_000013A0
#include "types.h"
#include "Vec3.h"
#include "DllSangoIntro/IntroSetup.h"

extern "C" void *sub_DllSangoIntro_00000190(u32 size, void *heap);
extern "C" IntroScene *sub_DllSangoIntro_000002E0(void *mem);
extern "C" void sub_DllSangoIntro_000002E8(IntroScene *scene, IntroArgs *args, s32 a2);
extern "C" void sub_DllSangoIntro_000002F0(IntroScene *scene, IntroArgs *args, s32 a2, IntroDesc *desc, s32 a4, s32 a5);
extern "C" void sub_DllSangoIntro_000002F8(IntroScene *scene, IntroArgs *args, s32 a2);
extern "C" void sub_DllSangoIntro_00000300(IntroScene *scene, u32 a1, s32 a2, IntroArgs *args, s32 a4, s32 a5, s32 a6, s32 a7);
extern "C" void sub_DllSangoIntro_00000308(IntroScene *scene);
extern "C" IntroWindow *sub_DllSangoIntro_00000310(void *mem);
extern "C" void *sub_DllSangoIntro_00000318(void);
extern "C" void *sub_DllSangoIntro_00000320(void *owner);
extern "C" void sub_DllSangoIntro_00000328(IntroWindow *window, IntroSize size, void *a3, s32 a4);
extern "C" void sub_DllSangoIntro_00000330(void *renderer, IntroSize size, u32 a3);
extern "C" void sub_DllSangoIntro_00000938(IntroWork *self, IntroArgs *args);
extern "C" void sub_DllSangoIntro_00000DF4(IntroWork *self, IntroArgs *args);
extern "C" void sub_DllSangoIntro_00000FAC(IntroWork *self, IntroArgs *args);

extern "C" IntroData data_DllSangoIntro_00008000;
extern "C" u32 data_005A5700;
extern "C" u32 data_005A5704;
extern "C" u32 data_005A5708;
extern "C" u32 data_005A570C;

extern "C" void sub_DllSangoIntro_000013A0(IntroWork *self, IntroArgs *args)
{
    void *mem = sub_DllSangoIntro_00000190(sizeof(IntroScene), args->m_heap);
    self->m_C = mem ? sub_DllSangoIntro_000002E0(mem) : 0;
    sub_DllSangoIntro_000002E8(self->m_C, args, 0);
    sub_DllSangoIntro_00000938(self, args);
    IntroDesc desc = data_DllSangoIntro_00008000.desc;
    desc.cam.pos.Set(0.0f, 0.0f, 800.0f);
    desc.cam.tgt.Set(0.0f, 0.0f, 0.0f);
    desc.opt.m_0 = data_005A5700;
    desc.opt.m_8 = data_005A5704;
    desc.opt.m_C = data_005A5708;
    desc.opt.m_10 = data_005A570C != 0;
    sub_DllSangoIntro_000002F0(self->m_C, args, 1, &desc, 0, 0);
    self->m_2C = self->m_C->m_8;
    sub_DllSangoIntro_000002F8(self->m_C, args, 0x14);
    sub_DllSangoIntro_00000300(self->m_C, self->m_4, 1, args, 1, 2, 1, 0);
    sub_DllSangoIntro_00000FAC(self, args);
    sub_DllSangoIntro_00000308(self->m_C);
    void *window = sub_DllSangoIntro_00000190(sizeof(IntroWindow), args->m_heap);
    self->m_10 = window ? sub_DllSangoIntro_00000310(window) : 0;
    sub_DllSangoIntro_00000328(self->m_10, args->m_size,
                               sub_DllSangoIntro_00000320(sub_DllSangoIntro_00000318()), 0);
    sub_DllSangoIntro_00000330(self->m_C->m_38, args->m_size, self->m_4);
    sub_DllSangoIntro_00000DF4(self, args);
}
