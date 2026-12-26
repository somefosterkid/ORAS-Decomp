//@flags: fpreg
//! 0x0037F550 sub_main_0037F550
#include "types.h"
#include "main/Unk_sub_main_0037F550.h"

extern "C" void sub_main_00167A7C(Unk_sub_main_00167A7C_Arg0 *arg0);
extern "C" void sub_00145334(void *dst, const void *src, u32 size);
extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);
extern "C" Unk_Pane_00382CA4 *sub_main_00137D54(void *mem);
extern "C" f32 sub_main_0014C804(Unk_Pane_00382CA4 *pane, Unk_Env_0037F550 *env, void *arg2, const Unk_sub_main_00167A7C_Arg0 *desc);
extern "C" void sub_main_00175C90(Unk_Pane_00382CA4 *pane, f32 x0, f32 y0, f32 x1, f32 y1);
extern "C" void sub_main_0037F93C(Unk_Screen_0037F550 *self, Unk_Env_0037F550 *env, void *arg2);
extern "C" void sub_main_0037FBE8(Unk_Screen_0037F550 *self, Unk_Env_0037F550 *env, void *arg2, void *arg3);

__forceinline void *operator new(size_t size, Unk_Heap_0037F550 *heap)
{
    u32 size_in = size;
    return sub_main_0012BB30(heap, size_in, heap->vf7(), 1);
}

static __forceinline Unk_Pane_00382CA4 *NewPane(Unk_Heap_0037F550 *heap)
{
    void *mem = new (heap) Unk_PaneStorage_0037F550;
    Unk_Pane_00382CA4 *pane;
    if (mem) {
        pane = sub_main_00137D54(mem);
    } else {
        pane = 0;
    }
    return pane;
}

static __forceinline void SetFormat(Unk_sub_main_00167A7C_Arg0 &desc)
{
    desc.m_4 = 0x200;
    desc.m_8 = 0x100;
    desc.m_10 = 0x88F0;
}

extern "C" void sub_main_0037F550(Unk_Screen_0037F550 *self, Unk_Env_0037F550 *env, void *arg2,
                                  const Unk_sub_main_00167A7C_Arg0 *top, const Unk_sub_main_00167A7C_Arg0 *bottom,
                                  void *arg5)
{
    Unk_sub_main_00167A7C_Arg0 desc;
    sub_main_00167A7C(&desc);
    if (top) {
        sub_00145334(&desc, top, sizeof(desc));
    }
    desc.m_44 = 0;
    SetFormat(desc);
    self->m_10F0 = NewPane(env->m_4);
    sub_main_0014C804(self->m_10F0, env, arg2, &desc);
    desc.m_1c = self->m_10F0->m_1C->GetInfo()->m_14;
    desc.m_20 = self->m_10F0->m_1C->GetInfo()->m_18;
    desc.m_44 = 2;
    self->m_10F8 = NewPane(env->m_4);
    f32 r_ = sub_main_0014C804(self->m_10F8, env, arg2, &desc);
    { f32 k0 = 0.0f; sub_main_00175C90(self->m_10F8, 0.0f, k0, r_, 240.0f);
     }{ f32 k1 = 0.0f; sub_main_00175C90(self->m_10F0, 0.0f, k1, 400.0f, 240.0f);
     }self->m_10F4 = NewPane(env->m_4);
    if (bottom) {
        sub_00145334(&desc, bottom, sizeof(desc));
        desc.m_1c = self->m_10F0->m_1C->GetInfo()->m_14;
        desc.m_20 = self->m_10F0->m_1C->GetInfo()->m_18;
        desc.m_44 = 1;
        SetFormat(desc);
        sub_main_0014C804(self->m_10F4, env, arg2, &desc);
        { f32 k2 = 0.0f; sub_main_00175C90(self->m_10F4, 0.0f, k2, 320.0f, 240.0f);
     }}
    desc.m_44 = 4;
    self->m_10FC = NewPane(env->m_4);
    Unk_Env_0037F550* a_97 = env;
    sub_main_0014C804(self->m_10FC, a_97, arg2, &desc);
    sub_main_0037F93C(self, env, arg2);
    sub_main_0037FBE8(self, env, arg2, arg5);
}
