//! DllSangoIntro:0x000013A0 sub_DllSangoIntro_000013A0
#include "types.h"
#include "Vec3.h"
#include "DllSangoIntro/IntroSetup.h"

extern "C" void *sub_DllSangoIntro_00000190(u32 size, void *heap);
extern "C" IntroScene *sub_DllSangoIntro_000002E0(void *mem);
extern "C" void sub_DllSangoIntro_000002E8(IntroScene *scene, IntroArgs *args, s32 a);
extern "C" void sub_DllSangoIntro_000002F0(IntroScene *scene, IntroArgs *args, s32 a, IntroDesc *desc, s32 b, s32 c);
extern "C" void sub_DllSangoIntro_000002F8(IntroScene *scene, IntroArgs *args, s32 a);
extern "C" void sub_DllSangoIntro_00000300(IntroScene *scene, u32 id, s32 a, IntroArgs *args, s32 b, s32 c, s32 d, s32 e);
extern "C" void sub_DllSangoIntro_00000308(IntroScene *scene);
extern "C" IntroWindow *sub_DllSangoIntro_00000310(void *mem);
extern "C" void *sub_DllSangoIntro_00000318(void);
extern "C" void *sub_DllSangoIntro_00000320(void *p);
extern "C" void sub_DllSangoIntro_00000328(IntroWindow *window, IntroSize size, void *p, s32 a);
extern "C" void sub_DllSangoIntro_00000330(void *p, IntroSize size, u32 id);
extern "C" void sub_DllSangoIntro_00000938(IntroWork *self, IntroArgs *args);
extern "C" void sub_DllSangoIntro_00000DF4(IntroWork *self, IntroArgs *args);
extern "C" void sub_DllSangoIntro_00000FAC(IntroWork *self, IntroArgs *args);
extern "C" IntroData data_DllSangoIntro_00008000;
extern "C" s32 data_005A5700;
extern "C" s32 data_005A5704;
extern "C" s32 data_005A5708;
extern "C" s32 data_005A570C;

extern "C" void sub_DllSangoIntro_000013A0(IntroWork *self, IntroArgs *args)
{
    void *mem = sub_DllSangoIntro_00000190(sizeof(IntroScene), args->m_heap);
    IntroScene *scene = static_cast<IntroScene *>(mem);
    if (mem != 0) {
        scene = sub_DllSangoIntro_000002E0(mem);
    }
    self->m_C = scene;
    sub_DllSangoIntro_000002E8(scene, args, 0);
    sub_DllSangoIntro_00000938(self, args);
    IntroDesc desc;
    desc.cam = data_DllSangoIntro_00008000.desc.cam;
    desc.opt = data_DllSangoIntro_00008000.desc.opt;
    desc.cam.pos.Set(0.0f, 0.0f, 800.0f);
    desc.cam.tgt.Set(0.0f, 0.0f, 0.0f);
    desc.opt.m_0 = data_005A5700;
    desc.opt.m_8 = data_005A5704;
    desc.opt.m_C = data_005A5708;
    desc.opt.m_10 = data_005A570C != 0;
    sub_DllSangoIntro_000002F0(self->m_C, args, 1, &desc, 0, 0);
    IntroScene *cur = self->m_C;
    self->m_2C = cur->m_8;
    sub_DllSangoIntro_000002F8(cur, args, 0x14);
    sub_DllSangoIntro_00000300(self->m_C, self->m_4, 1, args, 1, 2, 1, 0);
    sub_DllSangoIntro_00000FAC(self, args);
    sub_DllSangoIntro_00000308(self->m_C);
    void *mem2 = sub_DllSangoIntro_00000190(sizeof(IntroWindow), args->m_heap);
    IntroWindow *window = static_cast<IntroWindow *>(mem2);
    if (mem2 != 0) {
        window = sub_DllSangoIntro_00000310(mem2);
    }
    self->m_10 = window;
    void *p = sub_DllSangoIntro_00000320(sub_DllSangoIntro_00000318());
    sub_DllSangoIntro_00000328(self->m_10, args->m_size, p, 0);
    sub_DllSangoIntro_00000330(self->m_C->m_38, args->m_size, self->m_4);
    sub_DllSangoIntro_00000DF4(self, args);
}
