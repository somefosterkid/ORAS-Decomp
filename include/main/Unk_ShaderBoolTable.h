// The command lists that sub_main_0039B798 patches (a bool uniform of the vertex shader). Names are guesses.
#ifndef MAIN_UNK_SHADERBOOLTABLE_H
#define MAIN_UNK_SHADERBOOLTABLE_H

#include "main/PicaCommandReader.h"

struct Unk_ShaderBoolMesh {
    u8 unk_0[0x2c];
    PicaCommandList m_commands;  // +0x2c
};

struct Unk_ShaderBoolGroup {
    u16 m_id;
    u8 unk_2[0xe];
    Unk_ShaderBoolMesh *m_meshes;  // +0x10
    u32 m_meshCount;               // +0x14
    u8 unk_18[0x20];
};

struct Unk_ShaderBoolGroups {
    Unk_ShaderBoolGroup *m_groups;
    u32 m_groupCount;
};

// what Unk_DllField_vtable_001074DC::m_28 points at, as far as these lists go
struct Unk_ShaderBoolModel {
    u8 unk_0[0x40];
    Unk_ShaderBoolGroups m_40;  // +0x40
};

#endif
