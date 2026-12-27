//@flags: fpreg
//! DllBag:0x000137F8 sub_DllBag_000137F8
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_137F8.h"

extern "C" void *sub_DllBag_00000760(u32 size, void *heap);
extern "C" Unk_DllBag_137F8_Scene *sub_DllBag_00000B90(void *mem);
extern "C" void sub_DllBag_00000B98(Unk_DllBag_137F8_Scene *scene, Unk_DllBag_137F8_Arg *arg, s32 a);
extern "C" void sub_DllBag_00000BA0(Unk_DllBag_137F8_Scene *scene, s32 a, s32 b, Unk_DllBag_137F8_Arg *arg, s32 c, s32 d);
extern "C" void sub_DllBag_00000BA8(Unk_DllBag_137F8_Scene *scene, Unk_DllBag_137F8_Arg *arg, s32 a, s32 b,
                                    Unk_DllBag_137F8_Setup *setup, s32 c);
extern "C" Unk_DllBag_137F8_Sub *sub_DllBag_00000BB0(void *mem, void *heap);
extern "C" void sub_DllBag_00000BB8(Unk_DllBag_137F8_Scene *scene);
extern "C" void sub_DllBag_00000BC0(Unk_DllBag_137F8_Scene *scene);

extern f32 data_005A5700;
extern f32 data_005A5704;
extern f32 data_005A5708;
extern s32 data_005A570C;

extern "C" void sub_DllBag_000137F8(Unk_DllBag_137F8_Self *self, Unk_DllBag_137F8_Arg *arg)
{
    Unk_DllBag_137F8_Arg *arg_s = arg;
    void * h1 = arg->m_heap;
    void *mem = sub_DllBag_00000760(sizeof(Unk_DllBag_137F8_Scene), arg->m_heap);
    Unk_DllBag_137F8_Scene *scene = (Unk_DllBag_137F8_Scene *)mem;
    if (mem) {
        scene = sub_DllBag_00000B90(mem);
    }
    Unk_DllBag_137F8_Self * h2 = self;
    h2->m_0c = scene;
    sub_DllBag_00000B98(scene, arg_s, 0);
    sub_DllBag_00000BA0(h2->m_0c, -1, 0, arg_s, 0, 0);
    Unk_DllBag_137F8_Setup setup;
    f32 k = 0.0f;
    f32 k_2 = 0.0f;
    f32 k_3 = 200.0f;
    setup.m_04 = Vec3Init(k, k_2, k_3);
    setup.m_10 = Vec3Init(0.0f, 0.0f, 0.0f);
    setup.m_3c = 2;
    setup.m_54 = 1.0f;
    setup.m_58 = 1000.0f;
    setup.m_40.x = data_005A5700;
    setup.m_38 = 0.0f;
    setup.m_78 = data_005A5704;
    setup.m_7c = data_005A5708;
    setup.m_80 = data_005A570C != 0;
    sub_DllBag_00000BA8(h2->m_0c, arg_s, 2, 0, &setup, 0);
    void *subMem = sub_DllBag_00000760(sizeof(Unk_DllBag_137F8_Sub), arg_s->m_heap);
    Unk_DllBag_137F8_Sub *made = (Unk_DllBag_137F8_Sub *)subMem;
    if (subMem) {
        made = sub_DllBag_00000BB0(subMem, h1);
    }
    h2->m_60 = made;
    Unk_DllBag_137F8_Self * h0 = h2;
    sub_DllBag_00000BB8(h0->m_0c);
    sub_DllBag_00000BC0(h0->m_0c);
}
