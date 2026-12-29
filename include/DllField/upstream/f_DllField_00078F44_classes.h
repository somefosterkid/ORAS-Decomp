#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00078F44_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00078F44_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00078F44.cpp; names are guesses
#include "types.h"

// The names of these structs are guesses.
struct Unk_SceneLight {
    f32 x, y, z, w;
    u32 unk_10[2];
};

struct Unk_SceneLights {
    u8 pad_0[0x128];
    Unk_SceneLight rows[2];
};

struct Unk_FieldView {
    u8 pad_0[8];
    Unk_SceneLights lights;
};

class Unk_FieldLayer {
public:
    virtual ~Unk_FieldLayer();
    virtual void vf08();
};

struct Unk_FieldScreens {
    u8 pad_0[0x18];
    Unk_FieldView* m_view;
    u8 pad_1C[8];
    u32 m_step;
    u8 pad_28[8];
    void* unk_30;
    Unk_FieldLayer* m_layer;
    u8 pad_38[0x24];
    void* unk_5C;
    u8 pad_60[0xA48];
    u8 unk_AA8;
    u8 pad_AA9[0x3B];
    void* unk_AE4;
    void* unk_AE8;
    u8 pad_AEC[0x7C];
    void* m_fade;
    u8 pad_B6C[0x10];
    void* unk_B7C;
    u8 pad_B80[0x40];
    void* unk_BC0;
    u8 pad_BC4[0x7DC];
    u8 unk_13A0[4];
};


#endif
