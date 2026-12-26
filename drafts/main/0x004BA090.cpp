//! 0x004BA090 sub_main_004BA090
#include "types.h"
#include "main/Unk_sub_main_004BA090.h"

extern "C" u32 *sub_main_001F9570(u32 *cmd, s32 arg1);
extern "C" void sub_main_001F98B4(u32 **cmd, const u32 *data, u32 size);
extern "C" u32 *sub_main_004B9EC0(Unk_004BA090_Fog *fog, u32 *cmd, f32 value);
extern "C" void sub_main_004BAE38(Unk_004BA090_Model *model, u32 **cmd, Unk_004BA090_LightSet *lights);

static __forceinline void WriteLight(u32 **cmd, const Unk_004BA090_Light *light) {
    f32 *f = reinterpret_cast<f32 *>(*cmd);
    *f++ = light->m_10;
    u32 *p = reinterpret_cast<u32 *>(f);
    *p++ = (light->m_index * 0x10 + 0x144) | 0x803F0000;
    *p++ = light->m_14;
    *p++ = light->m_24;
    *p++ = light->m_28;
    *p++ = 0;
    *cmd = p;
}

static __forceinline void AddCommands(u32 **cmd, const u32 *data, const u32 &count) {
    sub_main_001F98B4(cmd, data, count * 4);
}

extern "C" void sub_main_004BA090(Unk_004BA090_Model *model, u32 **cmd, Unk_004BA090_Material *material, Unk_004BA090_Scene *scene) {
    if (material->m_flags & 1) {
        Unk_004BA090_LightSet *set = &scene->m_0->m_4[material->m_20];
        sub_main_004BAE38(model, cmd, set);
        { u32 *g_10 = &material->m_10; AddCommands(cmd, material->m_c, (*g_10));
        for (s32 i = 0; i < 8; i++) {
            if (set->m_164[i]) {
                WriteLight(cmd, &set->m_4[i]);
            }
        } }
} else {
        *cmd = sub_main_001F9570(*cmd, 1);
        if (material->m_flags & 0x20) {
            *cmd = sub_main_004B9EC0(&scene->m_50, *cmd, model->m_0->m_c4);
        } else {
            u32 *p = *cmd;
            *p++ = 0;
            *p++ = 0xF004E;
            *cmd = p;
        }
    }
    Unk_004BA090_Res *res = model->m_0;
    AddCommands(cmd, res->m_c8, res->m_cc);
    AddCommands(cmd, model->m_10, model->m_14);
    AddCommands(cmd, material->m_13c, material->m_140);
    AddCommands(cmd, material->m_144, material->m_148);
    AddCommands(cmd, material->m_14c, material->m_150);
}
