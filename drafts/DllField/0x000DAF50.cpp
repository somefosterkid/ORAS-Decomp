//@flags: fpregO2
//! DllField:0x000DAF50 sub_DllField_000DAF50
#include "types.h"
#include "DllField/Unk_DllField_000DAF50.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_DllField_Model_000DAF50 *sub_DllField_00000930(void *mem);
extern "C" Unk_DllField_ItemA_000DAF50 *sub_DllField_00000940(void *mem);
extern "C" Unk_DllField_ItemB_000DAF50 *sub_DllField_00000950(void *mem);
extern "C" void sub_DllField_00000968(void *a0, Unk_DllField_Model_000DAF50 *model, s32 a2);
extern "C" void sub_DllField_00000970(void *a0, Unk_DllField_Model_000DAF50 *model, s32 a2);
extern "C" void *sub_DllField_00000BD0(void *actor);
extern "C" u32 sub_DllField_00000C30(void *actor);
extern "C" void sub_DllField_00000D98(void *actor, Unk_DllField_Vec3_000DAF50 *out);
extern "C" s32 sub_DllField_00000D10(void *actor, Unk_DllField_Vec3_000DAF50 *out);
extern "C" void sub_DllField_000017A0(Unk_DllField_Model_000DAF50 *model, const Unk_DllField_Vec3_000DAF50 &v);
extern "C" void sub_DllField_000017B0(Unk_DllField_Model_000DAF50 *model, const Unk_DllField_Vec3_000DAF50 &v);
extern "C" f32 sub_DllField_00001F58(f32 y, f32 x);
extern "C" s32 sub_DllField_00068450(void *a0, s32 id);
extern "C" void sub_DllField_00068484(Unk_DllField_Sys_000DAF50 *sys, Unk_DllField_Param_000DAF50 *param);

extern "C" void sub_DllField_000DAF50(void *unused, Unk_DllField_Self_000DAF50 *self, Unk_DllField_Ctx_000DAF50 *ctx,
                                      void *actor, Unk_DllField_Arg_000DAF50 *arg, void *a5)
{
    void * h5 = a5;
    void * h2 = actor;
    void * h1 = actor;
    void *group = ctx->m_14->m_34;
    Unk_DllField_Param_000DAF50 rec;
    s32 kept = 1;
    rec.m_0 = 0;
    rec.m_4 = 1;
    rec.m_8 = 4;
    rec.m_C = 0;
    Unk_DllField_Param_000DAF50 *rec_at = &rec;
    sub_DllField_00068484(ctx->m_14, rec_at);
    s32 h7 = 0x61;
    Unk_DllField_Param_000DAF50 param;
    param.m_0 = 3;
    param.m_4 = 0;
    s32 res = sub_DllField_00068450(ctx->m_1c, h7);
    void *mem = sub_DllField_000001F8(sizeof(Unk_DllField_Model_000DAF50), arg->m_4);
    self->m_C = mem ? sub_DllField_00000930(mem) : 0;
    self->m_C->v104(arg, a5, res, 0, &param);
    void * h0 = group;
    sub_DllField_00000968(h0, self->m_C, 0);
    sub_DllField_00000970(group, self->m_C, 0);
    s32 res0 = sub_DllField_00068450(ctx->m_1c, 0x67);
    s32 res1 = sub_DllField_00068450(ctx->m_1c, 0x66);
    Unk_DllField_Arg_000DAF50 * h4 = arg;
    s32 res2 = sub_DllField_00068450(ctx->m_1c, 0x65);
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_ItemA_000DAF50), arg->m_4);
    self->m_0 = mem ? sub_DllField_00000940(mem) : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_ItemB_000DAF50), arg->m_4);
    self->m_4 = mem ? sub_DllField_00000950(mem) : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_ItemB_000DAF50), arg->m_4);
    Unk_DllField_Self_000DAF50 * h9 = self;
    h9->m_8 = mem ? sub_DllField_00000950(mem) : 0;
    h9->m_0->v0C(h4, a5, res0, 0);
    h9->m_4->v0C(arg, a5, res1, 0);
    arg = arg;
    h9->m_8->v0C(arg, a5, res2, 0);
    sub_DllField_00000BD0(h2);
    Unk_DllField_Vec3_000DAF50 pos;
    sub_DllField_00000D98(actor, &pos);
    sub_DllField_00000C30(actor);
    sub_DllField_00000D98(h1, &pos);
    {
        Unk_DllField_Vec3_000DAF50 dir;
        sub_DllField_00000D10(actor, &dir);
        h9->m_C->v40(1);
        Unk_DllField_Vec3_000DAF50 posCopy(pos);
        sub_DllField_000017A0(h9->m_C, posCopy);
        f32 h6 = sub_DllField_00001F58(dir.x, dir.z);
        sub_DllField_000017B0(h9->m_C, Unk_DllField_Vec3_000DAF50(0.0f, h6 * 0.0245436933f, 0.0f));
    }
    h9->m_C->v108(a5, h9->m_0, 0, 0, -1, 0);
    h9->m_C->v108(h5, h9->m_4, 0, kept, -1, 0);
    h9->m_C->v108(a5, h9->m_8, 0, 2, -1, 0);
    h9->m_C->vD4(0, 1.0f);
    h9->m_C->vD4(1, 1.0f);
    h9->m_C->vD4(2, 1.0f);
    h9->m_10 = 0;
    h9->m_C->v40(0);
}
