//@flags: fpreg
//! DllField:0x000DEB4C sub_DllField_000DEB4C
#include "types.h"
#include "DllField/Unk_DllField_000DAF50.h"
#include "Vec3.h"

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
extern "C" void sub_DllField_000017B0(Unk_DllField_Model_000DAF50 *model, const Vec3 &v);
extern "C" f32 sub_DllField_00001F58(f32 y, f32 x);
extern "C" s32 sub_DllField_00068450(void *a0, s32 id);
extern "C" void sub_DllField_00068484(Unk_DllField_Sys_000DAF50 *sys, Unk_DllField_Param_000DAF50 *param);

static __forceinline f32 Call1(f32 a0, f32 a1) { return sub_DllField_00001F58(a0, a1); }
extern "C" void sub_DllField_000DEB4C(void *unused, Unk_DllField_Self_000DAF50 *self, Unk_DllField_Ctx_000DAF50 *ctx,
                                      void *actor, Unk_DllField_Arg_000DAF50 *arg, void *a5)
{
  Unk_DllField_Arg_000DAF50 * arg_l = arg;
  void * actor_l = actor;
    Unk_DllField_Self_000DAF50 * h2 = self;
    Unk_DllField_Vec3_000DAF50 pos;
    Unk_DllField_Vec3_000DAF50 dir;
    Unk_DllField_Sys_000DAF50 * h1 = ctx->m_14;
    __align(8) Unk_DllField_Param_000DAF50 param;
    param.m_0 = 0;
    param.m_4 = 1;
    param.m_8 = 4;
    param.m_C = 0;
    void *group = h1->m_34;
    sub_DllField_00068484(ctx->m_14, &param);
    param.m_0 = 3;
    param.m_4 = 0;
    s32 res = sub_DllField_00068450(ctx->m_1c, 0x61);
    void *mem = sub_DllField_000001F8(sizeof(Unk_DllField_Model_000DAF50), arg_l->m_4);
    h2->m_C = mem ? sub_DllField_00000930(mem) : 0;
    h2->m_C->v104(arg_l, a5, res, 0, &param);
    sub_DllField_00000968(group, h2->m_C, 0);
    sub_DllField_00000970(group, h2->m_C, 0);
    s32 res0 = sub_DllField_00068450(ctx->m_1c, 0x64);
    s32 res1 = sub_DllField_00068450(ctx->m_1c, 0x63);
    s32 res2 = sub_DllField_00068450(ctx->m_1c, 0x62);
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_ItemA_000DAF50), arg_l->m_4);
    h2->m_0 = mem ? sub_DllField_00000940(mem) : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_ItemB_000DAF50), arg_l->m_4);
    h2->m_4 = mem ? sub_DllField_00000950(mem) : 0;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_ItemB_000DAF50), arg_l->m_4);
    h2->m_8 = mem ? sub_DllField_00000950(mem) : 0;
    h2->m_0->v0C(arg_l, a5, res0, 0);
    h2->m_4->v0C(arg_l, a5, res1, 0);
    h2->m_8->v0C(arg_l, a5, res2, 0);
    sub_DllField_00000BD0(actor_l);
    sub_DllField_00000D98(actor_l, &pos);
    void * h0 = actor_l;
    sub_DllField_00000C30(h0);
    sub_DllField_00000D10(actor_l, &dir);
    h2->m_C->v40(1);
    sub_DllField_000017A0(h2->m_C, Unk_DllField_Vec3_000DAF50(pos));
    sub_DllField_000017B0(h2->m_C, Vec3Init(0.0f, Call1(dir.x, dir.z) * 0.0245436933f, 0.0f));
    h2->m_C->v108(a5, h2->m_0, 0, 0, -1, 0);
    h2->m_C->v108(a5, h2->m_4, 0, 1, -1, 0);
    h2->m_C->v108(a5, h2->m_8, 0, 2, -1, 0);
    h2->m_C->vD4(0, 1.0f);
    h2->m_C->vD4(1, 1.0f);
    h2->m_C->vD4(2, 1.0f);
    h2->m_10 = 0;
}
