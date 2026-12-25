//@flags: fpreg
//! DllSangoIntro:0x00000938 sub_DllSangoIntro_00000938
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_DemoSceneDesc.h"
#include "main/Unk_GfxLayer_003643A0.h"
#include "main/Unk_DemoCameraDesc.h"
#include "main/Unk_PostEffectBlurDesc.h"

extern "C" void sub_DllSangoIntro_00000938(Unk_PostEffectOwner *self, Unk_DemoSetupArgs *args) {
    Unk_SceneParam_003643A0 param;
    param.m_0 = 1;
    param.m_4 = 0x1C;
    param.m_20 = 0x14;
    Unk_SceneDesc_00392D40 desc;
    Unk_SceneInfo_003643A0 info;
    Unk_DemoSceneLayer *layers = new (args->m_04, 1) Unk_DemoSceneLayer[param.m_0 + 1];
    info.m_0 = param.m_8;
    for (s32 i = 0; i < param.m_0 + 1; i++) {
        layers[i].m_00 = param.m_18;
        layers[i].m_30 = param.m_c;
        layers[i].m_34 = param.m_10;
        layers[i].m_38 = param.m_14;
        layers[i].m_60 = param.m_8;
        layers[i].m_14 = param.m_20;
        layers[i].m_18 = param.m_20;
        layers[i].m_1c = param.m_20;
        layers[i].m_20 = param.m_20;
        layers[i].m_24 = param.m_20;
    }
    desc.m_18 = param.m_20;
    desc.m_00 = 0x80;
    desc.m_04 = 4;
    desc.m_38 = param.m_4 + 3;
    desc.m_layerCount = param.m_0 + 1;
    desc.m_28 = &info.m_0;
    desc.m_layers = layers;
    self->m_b4 = new (args->m_04) Unk_main_00392D40(args->m_10, &desc, 0);
    self->m_0c->m_38 = self->m_b4;
    if (layers != 0) {
        delete[] layers;
    }
}
