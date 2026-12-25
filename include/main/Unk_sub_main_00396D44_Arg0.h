#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00396D44_ARG0_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00396D44_ARG0_H
#include "types.h"
#include "main/ModelInstanceData.h"
#include "main/Unk_sub_003805FC.h"

// The object of 0x00396D44: per material state (0x174 bytes, its uniform table at +0x148) and its model resource.
struct Unk_sub_main_00396D44_State {
    u8 unk_0[0x148];
    Unk_sub_003805FC m_uniforms;
    u8 unk_170[4];  // state size 0x174
};

struct Unk_sub_main_00396D44_Arg0 {
    u8 unk_0[0x28];
    ModelRes *m_res;  // +0x28, its materials give the shader
    u8 unk_2C[0x40];
    Unk_sub_main_00396D44_State *m_states;  // +0x6c

    __forceinline ModelShaderRes *Shader(s32 i) const { return m_res->m_materials[i].m_shader; }
    __forceinline Unk_sub_main_00396D44_State &State(s32 i) const { return m_states[i]; }
};
#endif
