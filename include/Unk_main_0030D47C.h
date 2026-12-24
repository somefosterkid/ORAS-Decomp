#ifndef UNK_MAIN_0030D47C_H
#define UNK_MAIN_0030D47C_H

#include "Unk_RelPtrCalls.h"

// The resource behind 0x0030D47C: three texture coordinators, three texture mappers and an environment block
// behind self-relative pointers, and a hash of the textures in use. The names are guesses.
struct Unk_main_0030D47C_Texture {
    u32 m_typeInfo;
    u32 m_4[6];
    Unk_RelPtr m_target;
};

struct Unk_main_0030D47C_Sampler {
    u32 m_0[5];
    u32 m_14;
};

struct Unk_main_0030D47C_Mapper {
    u32 m_0[2];
    Unk_RelPtr m_texture;
    u32 m_c;
    Unk_main_0030D47C_Sampler m_sampler;
};

struct Unk_main_0030D47C_Coordinator {
    u32 m_0;
    u32 m_method;
    u8 m_8[0x1d];
    u8 m_enabled;
    u8 m_26[0x32];
};

struct Unk_main_0030D47C_Material {
    u8 m_0[0x1c];
    u32 m_1c;
    u8 m_20[0x14c];
    Unk_main_0030D47C_Coordinator m_coordinators[3];
    Unk_RelPtr m_mappers[3];
    Unk_RelPtr m_280;
    u8 m_284[0x24];
    u32 m_2a8;
    u32 m_2ac;
    u32 m_2b0;
};

struct Unk_main_0030D47C_Model {
    u32 m_0[6];
    u32 m_flags;
};

struct Unk_main_0030D47C_ModelRef {
    Unk_main_0030D47C_Model *m_model;
};

#endif
