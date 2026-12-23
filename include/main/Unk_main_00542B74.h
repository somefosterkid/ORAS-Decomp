#ifndef UNK_MAIN_00542B74_H
#define UNK_MAIN_00542B74_H

#include "types.h"

// Records read by sub_main_00542B74 to build a 64-bit draw sort key.
struct Unk_main_00542B74_Tex {
    u8 _00[0x2D4];
    u32 m_2D4;
};

struct Unk_main_00542B74_Shader {
    u8 _00[0x20];
    u32 m_20;
};

struct Unk_main_00542B74_Entry {
    u8 _00[8];
    Unk_main_00542B74_Tex *m_08;
    u8 _0C[0x20];
    Unk_main_00542B74_Shader *m_2C;
};

struct Unk_main_00542B74_Mat {
    u8 _00[0x1C];
    s32 m_1C;
    u8 _20[5];
    u8 m_25;
};

struct Unk_main_00542B74_Model {
    u8 _00[0x164];
    Unk_main_00542B74_Entry **m_164;
};

struct Unk_main_00542B74_Refs {
    Unk_main_00542B74_Mat *mat;
    Unk_main_00542B74_Model *model;
};

struct Unk_main_00542B74_Obj {
    u8 _00[8];
    Unk_main_00542B74_Refs m_08;
};

#endif
