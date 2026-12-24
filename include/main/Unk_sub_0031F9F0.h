#ifndef INCLUDE_UNK_SUB_0031F9F0_H
#define INCLUDE_UNK_SUB_0031F9F0_H
#include "types.h"

struct Unk_sub_0031F9F0_Uniform {
    __forceinline Unk_sub_0031F9F0_Uniform() : m_0(0), m_1(2), m_2(0xFF), m_3(0xFF), m_4(0) {}
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u32 m_4;
};

struct Unk_sub_0031F9F0_Uniforms {
    Unk_sub_0031F9F0_Uniform m_texMtx[3];
    Unk_sub_0031F9F0_Uniform m_texTran;
    Unk_sub_0031F9F0_Uniform m_texcMap;
    Unk_sub_0031F9F0_Uniform m_matAmbi;
    Unk_sub_0031F9F0_Uniform m_matDiff;
};

struct Unk_sub_0031F9F0_Shader {
    u8 pad_0[0xA0];
    u8 m_a0;
    u8 pad_A1[0x2B];
    Unk_sub_0031F9F0_Uniforms m_uniforms;
};

struct Unk_sub_0031F9F0_Commands {
    u32 *m_data;
    s32 m_size;
};

struct Unk_sub_0031F9F0_Material {
    void *m_0;
    s32 m_4;
    Unk_sub_0031F9F0_Commands m_commands[3];
    s16 m_20;
    s16 m_22;
    Unk_sub_0031F9F0_Shader *m_24;
};

struct Unk_sub_0031F9F0_Model {
    u8 pad_0[0x18];
    Unk_sub_0031F9F0_Material **m_18;
    u16 m_1c;
};

struct Unk_sub_0031F9F0_Arg0 {
    u8 pad_0[0x30];
    Unk_sub_0031F9F0_Model *m_30;
};

#endif
