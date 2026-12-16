#ifndef HOIST_UNK_SHADERPROGRAM1372F0_H
#define HOIST_UNK_SHADERPROGRAM1372F0_H

#include "types.h"

struct Unk_ShaderProgram1372F0 {
    u32 m_program;            // +0x00
    u32 m_buffers[21];        // +0x04..+0x54
    s32 m_uniforms[35];       // +0x58..+0xE0
    u32 m_padE4[2];           // +0xE4..+0xE8
    u8 m_initialized;         // +0xEC
};

#endif
