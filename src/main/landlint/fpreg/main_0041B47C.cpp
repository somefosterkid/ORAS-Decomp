//@flags: fpreg
//! 0x0041B47C sub_main_0041B47C
#include "types.h"
#include "CroScene.h"
#include "main/Unk_main_array_0041B47C.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_00370A48.h"
#include "proto/sub_main_0011F074.h"
#include "proto/sub_main_00117514.h"
#include "main/sub_main_0010AA20.h"
#include "main/sub_main_00369E4C.h"

static __forceinline void Create(Unk_main_words_0041B47C &ary, void *heap, u32 num)
{
    if (ary.m_data == 0) {
        ary.m_data = static_cast<s32 *>(CroSceneHeapAlloc(heap, num * sizeof(s32)));
        ary.m_size = num;
    }
}

static __forceinline void Set(Unk_main_words_0041B47C &ary, u32 idx, s32 value)
{
    if (ary.m_size <= idx) {
        sub_main_0011F074(0, 0, 0);
    }
    ary.m_data[idx] = value;
}

extern "C" void sub_main_0041B47C(Unk_main_self_0041B47C *self, Unk_main_heapowner_0041B47C *owner)
{
    sub_00370A48(0);
    Unk_main_scene_0041B47C *scene = sub_main_00369E4C(owner);
    if (self->m_4f != 0) {
        scene->m_28 = 1;
    }
    sub_0014E380();
    sub_main_0010AA20(sub_main_00117514(), 0, 0.0f, 0.0f, 0.0f, 255.0f);
    Create(scene->m_14, owner->m_heap, 4);
    Set(scene->m_14, 0, self->m_54);
    Set(scene->m_14, 1, self->m_58);
    Set(scene->m_14, 2, self->m_5c);
    Set(scene->m_14, 3, self->m_60);
}
