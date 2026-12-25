//@flags: fpreg
// The setup of a scene layer (Unk_GfxLayer_003643A0): the scene with its background model, the cameras of the two
// screens and the render targets.
#include "types.h"
#include "HeapNew.h"
#include "proto/sub_001235A8.h"
#include "Unk_main_0039DE78.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "main/Unk_DemoSceneDesc.h"
#include "main/Unk_GfxLayer_003643A0.h"
#include "Vec3.h"
#include "gdata/main.h"
#include "main/Unk_main_0037858C.h"
#include "main/Unk_Rec64Table.h"
#include "main/Unk_sub_004C8860_Arg0.h"
#include "main/Unk_sub_00364BC0_Desc.h"
#include "main/Unk_Rec64.h"

extern "C" void sub_main_0039DAAC(Unk_main_0039DE78Obj *res, void *alloc, Unk_main_vtable_005DD6F8 *arc, s32 file,
                                  s32 a4, s32 a5);
extern "C" void sub_main_0038E194(Unk_main_00392D40 *scene, void *a1, void *a2, Unk_main_0039DE78Obj *res, s32 a4);
extern "C" void sub_main_00391AA8(Unk_main_00392D40 *scene, Unk_main_0037858C *camera, s32 n);
extern "C" void sub_main_00393510(Unk_main_0037858C *camera, s32 on);
extern "C" void sub_main_0039487C(Unk_main_0037858C *camera, f32 aspect);
extern "C" Unk_Rec64Table *sub_main_004C8860(Unk_sub_004C8860_Arg0 *);
extern "C" u32 sub_main_004C886C(Unk_sub_004C8860_Arg0 *, u32);
extern "C" Unk_Rec64 *sub_main_004C896C(Unk_Rec64Table *, u32);
extern "C" void *sub_main_004C882C(Unk_Rec64 *);
extern "C" void sub_main_0038CDCC(Unk_main_00392D40 *scene, void *a1, void *a2, s32 a3, Unk_sub_00364BC0_Desc *first,
                                  Unk_sub_00364BC0_Desc *second, s32 a6);
extern "C" void sub_main_0038D97C(Unk_main_00392D40 *scene, void *a1, void *a2, Unk_sub_00364BC0_Params *params,
                                  Unk_sub_004C8860_Arg0 *host, s32 a5);
extern "C" void sub_main_0038A15C(Unk_main_00392D40 *scene, f32 r, f32 g, f32 b, f32 a);
extern "C" void sub_main_0038A314(Unk_main_00392D40 *scene, s32 on);

// 0x00364FB8 and 0x0036512C are these two, inlined here
static inline void SetParams(Unk_GfxLayer_003643A0 *self, Unk_sub_004C8860_Arg0 *host, Unk_GfxEnv_003643A0 *env,
                             Unk_sub_00364BC0_Params *params, s32 a4) {
    sub_main_0038D97C(self->m_38, env->m_c, env->m_10, params, host, a4);
    self->m_28 = 1;
}
static inline void SetColor(Unk_GfxLayer_003643A0 *self, s32 on) {
    sub_main_0038A15C(self->m_38, 0.4f, 0.4f, 0.4f, 0.0f);
    sub_main_0038A314(self->m_38, on);
}

//! 0x003643A0 sub_main_003643A0
extern "C" void sub_main_003643A0(Unk_GfxLayer_003643A0 *self, s32 arcId, s32 file, Unk_GfxEnv_003643A0 *env,
                                  s32 a4, const Unk_SceneParam_003643A0 *param) {
    Unk_SceneParam_003643A0 defaults;
    if (param == 0) {
        param = &defaults;
    }
    {
        Unk_SceneDesc_00392D40 desc;
        {
            Unk_SceneInfo_003643A0 info;
            Unk_DemoSceneLayer *layers = new (env->m_4, 1) Unk_DemoSceneLayer[param->m_0 + 1];
            info.m_0 = param->m_8;
            for (s32 i = 0; i < param->m_0 + 1; i++) {
                layers[i].m_00 = param->m_18;
                layers[i].m_30 = param->m_c;
                layers[i].m_34 = param->m_10;
                layers[i].m_38 = param->m_14;
                layers[i].m_60 = param->m_1c;
            }
            desc.m_04 = param->m_20;
            desc.m_18 = param->m_20;
            desc.m_00 = 0x80;
            desc.m_38 = param->m_4 + 3;
            desc.m_layerCount = param->m_0 + 1;
            desc.m_28 = &info.m_0;
            desc.m_layers = layers;
            self->m_38 = new (env->m_4) Unk_main_00392D40(env->m_10, &desc, 0);
            if (arcId != -1) {
                void *mem = sub_001235A8(sizeof(Unk_main_0039DE78Obj), env->m_4);
                Unk_main_0039DE78Obj *res = (Unk_main_0039DE78Obj *)mem;
                if (mem != 0) {
                    res = sub_main_0039DE78(res, 0, 0, 0, 1, 0);
                }
                self->m_3c = res;
                Unk_main_vtable_005DD6F8 *arc = new (env->m_4) Unk_main_vtable_005DD6F8(env->m_4, arcId, 1);
                sub_main_0039DAAC(self->m_3c, env->m_10, arc, file, 0, a4);
                delete arc;
                sub_main_0038E194(self->m_38, env->m_c, env->m_10, self->m_3c, -1);
            }
            delete[] layers;
        }
    }
}

//! 0x00364698 sub_main_00364698
extern "C" void sub_main_00364698(Unk_GfxLayer_003643A0 *self, Unk_GfxEnv_003643A0 *env, u32 flags,
                                  const Unk_CameraParam_00364698 *upper, const Unk_CameraParam_00364698 *lower,
                                  s32 keepRate) {
    if (flags & 1) {
        self->m_camera[0] = new (env->m_4) Unk_main_0037858C;
        if (upper == 0) {
            self->m_camera[0]->Setup(env->m_10, data_0066ED80, data_0066ED8C, data_005A56F8, data_005A56FC,
                                     data_005A5700, 0.0f, data_005A5704, data_005A5708, data_005A570C);
        } else {
            self->m_camera[0]->Setup(env->m_10, &upper->m_0.x, &upper->m_c.x, upper->m_18, upper->m_1c, upper->m_20,
                                     upper->m_24, upper->m_28, upper->m_2c, upper->m_30);
        }
        sub_main_0039487C(self->m_camera[0]->Target(), 1.6666666f);
        sub_main_00391AA8(self->m_38, self->m_camera[0], 0);
        if (keepRate == 0) {
            self->m_camera[0]->SetRate(0.0f);
        }
    }
    if (flags & 2) {
        self->m_camera[1] = new (env->m_4) Unk_main_0037858C;
        if (lower == 0) {
            self->m_camera[1]->Setup(env->m_10, data_0066ED80, data_0066ED8C, data_005A56F8, data_005A56FC,
                                     data_005A5700, 0.0f, data_005A5704, data_005A5708, data_005A570C);
        } else {
            self->m_camera[1]->Setup(env->m_10, &lower->m_0.x, &lower->m_c.x, lower->m_18, lower->m_1c, lower->m_20,
                                     lower->m_24, lower->m_28, lower->m_2c, lower->m_30);
        }
        sub_main_00393510(self->m_camera[1], 1);
        sub_main_0039487C(self->m_camera[1]->Target(), 1.3333334f);
        sub_main_00391AA8(self->m_38, self->m_camera[1], 0);
    }
}

//! 0x003648B0 sub_main_003648B0
extern "C" void sub_main_003648B0(Unk_GfxLayer_003643A0 *self, Unk_GfxEnv_003643A0 *env, u32 flags,
                                  const Unk_CameraView_003648B0 *upper, const Unk_CameraView_003648B0 *lower,
                                  s32 keepRate) {
    if (flags & 1) {
        self->m_camera[0] = new (env->m_4) Unk_main_0037858C;
        if (upper == 0) {
            self->m_camera[0]->Setup(env->m_10, data_0066ED80, data_0066ED8C, data_005A56F8, data_005A56FC,
                                     data_005A5700, 0.0f, data_005A5704, data_005A5708, data_005A570C);
        } else {
            self->m_camera[0]->SetupView(env->m_10, upper, upper->m_80, upper->m_78, upper->m_7c);
        }
        sub_main_0039487C(self->m_camera[0]->Target(), 1.6666666f);
        sub_main_00391AA8(self->m_38, self->m_camera[0], 0);
        if (keepRate == 0) {
            self->m_camera[0]->SetRate(0.0f);
        }
    }
    if (flags & 2) {
        self->m_camera[1] = new (env->m_4) Unk_main_0037858C;
        if (lower == 0) {
            self->m_camera[1]->Setup(env->m_10, data_0066ED80, data_0066ED8C, data_005A56F8, data_005A56FC,
                                     data_005A5700, 0.0f, data_005A5704, data_005A5708, data_005A570C);
        } else {
            self->m_camera[1]->SetupView(env->m_10, lower, lower->m_80, lower->m_78, lower->m_7c);
        }
        sub_main_00393510(self->m_camera[1], 1);
        sub_main_0039487C(self->m_camera[1]->Target(), 1.3333334f);
        sub_main_00391AA8(self->m_38, self->m_camera[1], 0);
    }
}

//! 0x00364BC0 sub_main_00364BC0
extern "C" void sub_main_00364BC0(Unk_GfxLayer_003643A0 *self, Unk_sub_004C8860_Arg0 *host, u32 flags,
                                  Unk_GfxEnv_003643A0 *env, s32 arg4, s32 arg5, s32 useData, s32 arg7) {
    Unk_Rec64Table *table;
    Unk_sub_00364BC0_Desc *first;
    Unk_sub_00364BC0_Desc *second;
    Unk_Rec64 *rec;
    table = sub_main_004C8860(host);
    Unk_sub_00364BC0_Desc desc0;
    Unk_sub_00364BC0_Desc desc1;
    first = 0;
    second = 0;
    if (flags & 1) {
        rec = sub_main_004C896C(table, sub_main_004C886C(host, 0));
        if (useData) {
            desc0.m_20 = sub_main_004C882C(rec);
        }
        desc0.m_18 = 0x30000;
        desc0.m_44 = 0;
        if (flags & 4) {
            desc0.m_14 = 0x30000;
        }
        self->m_24 |= 1;
        first = &desc0;
    }
    if (flags & 2) {
        rec = sub_main_004C896C(table, sub_main_004C886C(host, 1));
        if (useData) {
            desc1.m_20 = sub_main_004C882C(rec);
        }
        desc1.m_18 = 0x30000;
        desc1.m_44 = 1;
        if (flags & 4) {
            desc1.m_14 = 0x30000;
        }
        self->m_24 |= 2;
        second = &desc1;
        if (!first) {
            first = &desc1;
        }
    }
    sub_main_0038CDCC(self->m_38, env->m_c, env->m_10, arg4, first, second, 0);
    if (arg7) {
        Unk_sub_00364BC0_Params params;
        params.m_0 = arg5;
        params.m_8 = 5;
        params.m_4 = 1;
        params.m_c = 0;
        SetParams(self, host, env, &params, 0);
        SetColor(self, 1);
    }
}
