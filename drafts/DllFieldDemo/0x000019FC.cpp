//@flags: fpreg
//! DllFieldDemo:0x000019FC sub_DllFieldDemo_000019FC
#include "types.h"
#include "Vec3.h"
#include "DllFieldDemo/DemoSetup.h"
#include "DllFieldDemo/Unk_DllFieldDemo_this_0000084C.h"

extern "C" void *sub_DllFieldDemo_00000188(u32 size, void *heap);
extern "C" void *sub_DllFieldDemo_000002E0(void);
extern "C" IntroScene *sub_DllFieldDemo_00000488(void *mem);
extern "C" void sub_DllFieldDemo_00000490(IntroScene *scene, IntroArgs *args, s32 a);
extern "C" void sub_DllFieldDemo_00000498(IntroScene *scene, IntroArgs *args, s32 a, DemoDesc *desc, s32 b, s32 c);
extern "C" void sub_DllFieldDemo_000004A0(IntroScene *scene, IntroArgs *args, s32 a);
extern "C" void sub_DllFieldDemo_000004A8(IntroScene *scene, u32 id, s32 a, IntroArgs *args, s32 b, s32 c, s32 d, s32 e);
extern "C" void sub_DllFieldDemo_000004B0(IntroScene *scene);
extern "C" IntroWindow *sub_DllFieldDemo_000004B8(void *mem);
extern "C" void *sub_DllFieldDemo_000004C0(void *p);
extern "C" void sub_DllFieldDemo_000004C8(IntroWindow *window, IntroSize size, void *p, s32 a);
extern "C" void sub_DllFieldDemo_000004D0(void *p, IntroSize size, u32 id);
extern "C" DemoBoard *sub_DllFieldDemo_000004D8(void *mem);
extern "C" void sub_DllFieldDemo_000004E0(DemoBoard *board, void *heap, void *heap2, u32 id, void *p, void *q, s32 a);
extern "C" void sub_DllFieldDemo_0000084C(Unk_DllFieldDemo_this_0000084C *self, IntroArgs *args);
extern "C" void sub_DllFieldDemo_00001134(Unk_DllFieldDemo_this_0000084C *self, IntroArgs *args);
extern "C" void sub_DllFieldDemo_000015DC(Unk_DllFieldDemo_this_0000084C *self, IntroArgs *args);
extern "C" DemoData data_DllFieldDemo_00003000;
extern "C" s32 data_005A5700;
extern "C" s32 data_005A5704;
extern "C" s32 data_005A5708;
extern "C" s32 data_005A570C;

static __forceinline void Part1(Vec3 *const &obj1, f32 kept1_1) { obj1-> x = kept1_1 ; obj1-> y = kept1_1 ; obj1-> z = 800.0f ; }
extern "C" void sub_DllFieldDemo_000019FC(Unk_DllFieldDemo_this_0000084C *self, IntroArgs *args)
{
    DemoDesc desc;
    void *mem = sub_DllFieldDemo_00000188(sizeof(IntroScene), args->m_heap);
    IntroScene *scene = static_cast<IntroScene *>(mem);
    if (mem != 0) {
        scene = sub_DllFieldDemo_00000488(mem);
    }
    self->m_C = scene;
    sub_DllFieldDemo_00000490(scene, args, 0);
    sub_DllFieldDemo_0000084C(self, args);
    desc = data_DllFieldDemo_00003000.desc;
    Part1(&desc.cam.pos, 0.0f);
    desc.cam.tgt.x = 0.0f;
    desc.cam.tgt.y = 0.0f;
    desc.cam.tgt.z = 0.0f;
    desc.opt.m_0 = data_005A5700;
    desc.opt.m_8 = data_005A5704;
    desc.opt.m_C = data_005A5708;
    desc.opt.m_10 = data_005A570C != 0;
    {
        s32 arg1_2 = 1;
        DemoDesc * arg2_3 = &desc;
        sub_DllFieldDemo_00000498(self->m_C, args, arg1_2, arg2_3, 0, 0);
    }
    IntroScene *cur = self->m_C;
    self->m_2C = cur->m_8;
    sub_DllFieldDemo_000004A0(cur, args, 0x14);
    sub_DllFieldDemo_000004A8(self->m_C, self->m_4, 5, args, 1, 2, 1, 0);
    sub_DllFieldDemo_000015DC(self, args);
    sub_DllFieldDemo_000004B0(self->m_C);
    void *mem2 = sub_DllFieldDemo_00000188(sizeof(IntroWindow), args->m_heap);
    IntroWindow *window = static_cast<IntroWindow *>(mem2);
    if (mem2 != 0) {
        window = sub_DllFieldDemo_000004B8(mem2);
    }
    self->m_10 = window;
    void *p = sub_DllFieldDemo_000004C0(sub_DllFieldDemo_000002E0());
    sub_DllFieldDemo_000004C8(self->m_10, args->m_size, p, 0);
    sub_DllFieldDemo_000004D0(self->m_C->m_38, args->m_size, self->m_4);
    void *mem3 = sub_DllFieldDemo_00000188(sizeof(DemoBoard), args->m_heap);
    DemoBoard *board = static_cast<DemoBoard *>(mem3);
    if (mem3 != 0) {
        board = sub_DllFieldDemo_000004D8(mem3);
    }
    self->m_B8 = board;
    void *q = sub_DllFieldDemo_000004C0(sub_DllFieldDemo_000002E0());
    sub_DllFieldDemo_000004E0(self->m_B8, args->m_heap, args->m_8, self->m_4, self->m_C->m_38, q, 0x10);
    sub_DllFieldDemo_00001134(self, args);
}
