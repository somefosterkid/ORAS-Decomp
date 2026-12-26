//@flags: fpreg
//! DllField:0x000E473C sub_DllField_000E473C
#include "types.h"
#include "DllField/Unk_DllField_000E473C.h"

extern "C" {
extern Unk_DllField_E24F0_Global *data_DllField_00142190;
Unk_DllField_E24F0_Data *sub_DllField_00068450(void *mgr, s32 id);
void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
Unk_DllField_E473C_Elem *sub_DllField_00000950(void *p);
Unk_DllField_E473C_View *sub_DllField_00001DF8(void *p);
void sub_DllField_00001F20(Unk_DllField_E473C_Pair *pair);
void sub_DllField_00082FE4(Unk_DllField_E24F0_Scene *scene, Unk_DllField_E473C_Pair *pair);
void sub_DllField_00001F28(Unk_DllField_E473C_View *view, Unk_DllField_E24F0_Env *env, s32 a, Unk_DllField_E473C_Param *param);
void sub_DllField_00000968(void *p, Unk_DllField_E473C_View *view, s32 a);
void sub_DllField_00000970(void *p, Unk_DllField_E473C_View *view, s32 a);
void sub_DllField_00000420(u32 a, u32 b, u32 c);
void sub_DllField_000017A0(Unk_DllField_E473C_View *view, Vec3 *pos);
}

static __forceinline Vec3 *GetGlobalPos()
{
    if (data_DllField_00142190 == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    return data_DllField_00142190 ? data_DllField_00142190->m_18 : 0;
}

static __forceinline void CopyPos(Vec3 &dst, const Vec3 &src)
{
    dst = src;
}

static inline void TwinHeld(Unk_DllField_E473C_Pair pair, int kHeld)
{
    pair.m_0 = kHeld;
}

extern "C" void sub_DllField_000E473C(void *self, Unk_DllField_E473C_Out *out, Unk_DllField_E24F0_Ctx *ctx, s32 unused,
                                      Unk_DllField_E24F0_Env *env, Unk_DllField_E24F0_Arg *arg)
{
    Unk_DllField_E24F0_Env * env_in = env;
    void *owner = ctx->m_14->m_34;
    Unk_DllField_E24F0_Data *data = sub_DllField_00068450(ctx->m_1c, 0x8A);
    Unk_DllField_E473C_Elem *elem = (Unk_DllField_E473C_Elem *)sub_DllField_000001F8(sizeof(Unk_DllField_E473C_Elem), env_in->m_4);
    if (elem) {
        elem = sub_DllField_00000950(elem);
    }
    out->m_0 = elem;
    out->m_0->Setup(env_in, arg, data, 0);
    Unk_DllField_E473C_Pair pair;
    sub_DllField_00001F20(&pair);
    sub_DllField_00082FE4(ctx->m_14, &pair);
    TwinHeld(pair, 0);
    Unk_DllField_E473C_Param param;
    param.m_8 = out->m_0;
    data = sub_DllField_00068450(ctx->m_1c, 0x8B);
    Unk_DllField_E473C_View *view = (Unk_DllField_E473C_View *)sub_DllField_000001F8(sizeof(Unk_DllField_E473C_View), env_in->m_4);
    if (view) {
        view = sub_DllField_00001DF8(view);
    }
    out->m_4 = view;
    out->m_4->Setup(env_in, arg, data, 0, &pair);
    Unk_DllField_E473C_Out *out_s = out;
    sub_DllField_00001F28(out_s->m_4, env_in, 1, &param);
    sub_DllField_00000968(owner, out_s->m_4, 0);
    sub_DllField_00000970(owner, out_s->m_4, 0);
    {
        Vec3 pos;
        CopyPos(pos, *GetGlobalPos());
        sub_DllField_000017A0(out_s->m_4, &pos);
    }
    out_s->m_4->SetItemC0(0, out_s->m_0);
    out_s->m_4->SetItemD4(0, 1.0f);
    out_s->m_8 = 0;
}
