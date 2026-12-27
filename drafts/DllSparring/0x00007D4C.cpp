//@flags: fpreg
//! DllSparring:0x00007D4C sub_DllSparring_00007D4C
#include "types.h"
#include "gdata/main.h"
#include "DllSparring/Unk_DllSparring_00007D4C.h"

extern const Unk_DllSparring_00007D4C_Pair data_DllSparring_00018000[];
extern const Unk_DllSparring_00007D4C_Params data_DllSparring_00018B1C;

extern "C" {
Unk_DllSparring_00007D4C_Mgr *sub_DllSparring_00000180(u32 size, Unk_main_Heap *heap);
Unk_DllSparring_00007D4C_Mgr *sub_DllSparring_00000588(Unk_DllSparring_00007D4C_Mgr *mgr);
void sub_DllSparring_00000590(Unk_DllSparring_00007D4C_Mgr *mgr, Unk_DllSparring_00007D4C_Env *env, Unk_DllSparring_00007D4C_Cfg0 *cfg);
void sub_DllSparring_00000598(Unk_DllSparring_00007D4C_Mgr *mgr, s32 a1, s32 a2, Unk_DllSparring_00007D4C_Env *env, s32 a4, Unk_DllSparring_00007D4C_Cfg1 *cfg);
void sub_DllSparring_000005A0(void *dst, const void *src, u32 size);
void sub_DllSparring_000005A8(Unk_DllSparring_00007D4C_Mgr *mgr, Unk_DllSparring_00007D4C_Env *env, s32 a2, Unk_DllSparring_00007D4C_Params *params, s32 a4, s32 a5);
void sub_DllSparring_000005B0(Unk_DllSparring_00007D4C_Mgr *mgr, Unk_DllSparring_00007D4C_Env *env, u32 n);
Unk_DllSparring_00007D4C_Res *sub_DllSparring_000001C0(u32 size, Unk_main_Heap *heap, s32 a2);
Unk_DllSparring_00007D4C_Res *sub_DllSparring_000001A0(Unk_DllSparring_00007D4C_Res *res, Unk_main_Heap *heap, u32 a2, u32 a3);
u32 sub_DllSparring_000005B8(Unk_DllSparring_00007D4C_Mgr *mgr, Unk_DllSparring_00007D4C_Res *res, u32 a2, Unk_DllSparring_00007D4C_Env *env, s32 a4, Unk_DllSparring_00007D4C_Pair *a5, s32 a6, s32 a7, Unk_DllSparring_00007D4C_Cfg2 *cfg, s32 a9);
void sub_DllSparring_000005C0(Unk_DllSparring_00007D4C_Mgr *mgr, u32 id, s32 a2, Unk_DllSparring_00007D4C_Env *env);
void sub_DllSparring_000005C8(Unk_DllSparring_00007D4C_Mgr *mgr, Unk_DllField_vtable_00107604 *a1, s32 a2, Unk_DllSparring_00007D4C_Env *env, s32 a4, s32 a5, s32 a6, s32 a7);
void sub_DllSparring_000005D0(Unk_DllSparring_00007D4C_Mgr *mgr);
void sub_DllSparring_000005D8(Unk_DllSparring_00007D4C_Color *color, f32 r, f32 g, f32 b, f32 a);
}

static __forceinline Unk_DllSparring_00007D4C_Res * Step1(Unk_DllSparring_00007D4C_Env *env, Unk_DllSparring_00007D4C_Res *res) {
    if (res != 0) {
        res = sub_DllSparring_000001A0(res, env->m_4, 0x72, 1);
    }
    return res;
}
extern "C" void sub_DllSparring_00007D4C(Unk_DllSparring_00007D4C *self, Unk_DllSparring_00007D4C_Env *env) {
    Unk_DllSparring_00007D4C_Env * env_self = env;
    Unk_DllSparring_00007D4C_Mgr *mgr = sub_DllSparring_00000180(sizeof(Unk_DllSparring_00007D4C_Mgr), env_self->m_4);
    if (mgr != 0) {
        mgr = sub_DllSparring_00000588(mgr);
    }
    self->m_8 = mgr;
    {
        Unk_DllSparring_00007D4C_Cfg0 cfg;
        cfg.m_8 = 0x100;
        cfg.m_4 = 8;
        cfg.m_10 = 0x40;
        cfg.m_c = 0x100;
        cfg.m_18 = 0x40;
        cfg.m_14 = 0x40;
        cfg.m_1c = 0x40;
        cfg.m_20 = 0x100;
        cfg.m_24 = 0x100;
        cfg.m_28 = 0x100;
        cfg.m_30 = 0x100;
        cfg.m_34 = 0x100;
        cfg.m_38 = 1;
        cfg.m_2c = 0x100;
        cfg.m_0 = 0x200;
        sub_DllSparring_00000590(self->m_8, env_self, &cfg);
    }
    {
        Unk_DllSparring_00007D4C_Cfg1 cfg;
        cfg.m_0 = 0;
        cfg.m_8 = 0x100;
        cfg.m_4 = 0x18;
        cfg.m_c = 0x100;
        cfg.m_10 = 0x100;
        cfg.m_14 = 0x100;
        cfg.m_18 = 0x200;
        cfg.m_1c = 0x200;
        cfg.m_20 = 8;
        sub_DllSparring_00000598(self->m_8, 3, 2, env_self, 0, &cfg);
    }
    Unk_DllSparring_00007D4C_Params params;
    sub_DllSparring_000005A0(&params, &data_DllSparring_00018B1C, sizeof(params));
    params.m_0.Set(0.0f, 2.0f, 200.0f);
    params.m_c.Set(0.0f, 35.0f, 0.0f);
    params.m_20 = data_005A5700;
    f32 h = data_005A56F8 + 5.0f;
    params.m_28 = h;
    params.m_34.Set(0.0f, 25.0f, 100.0f);
    params.m_40.Set(0.0f, 25.0f, 0.0f);
    params.m_4c = data_005A56F8;
    params.m_50 = data_005A56FC;
    params.m_54 = data_005A5700;
    params.m_5c = h;
    Unk_DllSparring_00007D4C_Pair idA = data_DllSparring_00018000[0];
    Unk_DllSparring_00007D4C_Pair idB = data_DllSparring_00018000[1];
    sub_DllSparring_000005A8(self->m_8, env_self, 1, &params, 0, 1);
    sub_DllSparring_000005B0(self->m_8, env_self, 0x200);
    Unk_DllSparring_00007D4C_Res *res = sub_DllSparring_000001C0(0x78, env_self->m_4, 1);
    res = Step1(env, res);
    {
        Unk_DllSparring_00007D4C_Cfg2 cfg;
        cfg.m_0 = 0x10000;
        cfg.m_4 = 0x30000;
        self->m_30 = sub_DllSparring_000005B8(self->m_8, res, 0x4b, env_self, -1, &idA, 1, 1, &cfg, 0);
        self->m_34 = sub_DllSparring_000005B8(self->m_8, res, 0x4e, env_self, -1, &idB, 1, 1, &cfg, 0);
    }
    Unk_DllSparring_00007D4C_Env * h0 = env_self;
    sub_DllSparring_000005C0(self->m_8, self->m_30, 0, h0);
    sub_DllSparring_000005C0(self->m_8, self->m_34, 0, env_self);
    delete res;
    sub_DllSparring_000005C8(self->m_8, self->m_0, 1, env_self, 1, 2, 1, 1);
    sub_DllSparring_000005D0(self->m_8);
    sub_DllSparring_000005D8(self->m_8->m_38, 0.5f, 0.5f, 0.5f, 0.0f);
}
