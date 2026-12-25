// Fragment pipeline state of one material and the object that writes it into the PICA command buffer
// (code.bin 0x004BA5AC). Names are guesses.
#ifndef MAIN_UNK_MAIN_004BA5AC_H
#define MAIN_UNK_MAIN_004BA5AC_H

#include "types.h"
#include "MathTypes.h"
#include "main/PicaUniform.h"

// an RGBA8 colour, one register word
struct Unk_main_004BA5AC_Color {
    union {
        u32 m_Word;
        struct {
            u32 r : 8;
            u32 g : 8;
            u32 b : 8;
            u32 a : 8;
        } m_Rgba;
        struct {
            u32 m_Rgb : 24;
            u32 m_A : 8;
        } m_Bits;
        struct {
            u8 r, g, b, a;
        } m_c;
    };
};

struct Unk_main_004BA5AC_Light {
    u8 m_Id;
    u8 m_01[0x1b];
    u32 m_DistAttnBias;     // +0x1c
    u32 m_DistAttnScale;    // +0x20
    u8 m_24[8];
};

struct Unk_main_004BA5AC_LightSet {
    u8 m_AmbientR;
    u8 m_AmbientG;
    u8 m_AmbientB;
    u8 m_03;
    Unk_main_004BA5AC_Light m_Lights[8];    // +0x4
    u8 m_Enabled[8];                        // +0x164
};

// the ready-made commands that load one lighting lookup table
struct Unk_main_004BA5AC_LookupTable {
    u32 m_00;
    const u32 *m_Commands;
    u32 m_CommandNum;
};

struct Unk_main_004BA5AC_LightEntry {
    u8 m_Flags;
    u8 m_01[3];
    Unk_main_004BA5AC_LightSet m_Set;       // +0x4
    u8 m_170[0xc8];
    const Unk_main_004BA5AC_LookupTable *m_DistanceTables[8];    // +0x238, one for each light, 0: none
    const Unk_main_004BA5AC_LookupTable *m_AngleTables[8];       // +0x258
};

// a camera that projects textures (code.bin 0x0031E108)
struct Unk_main_004BA5AC_Camera {
    u8 m_Flags;         // bit 0: changed
    u8 m_Projection;    // 0: perspective, 1: orthographic, 2: like 0
    u8 m_02[2];
    Mtx34 m_Texture;    // +0x4, the texture projection
    Mtx34 m_View;       // +0x34
    f32 m_Near;         // +0x64
    f32 m_Far;          // +0x68
};

// what the materials take from the scene: the lights, the view and the cameras
struct Unk_main_004BA5AC_LightTable {
    Unk_main_004BA5AC_LightEntry *m_Entries;
    u8 m_04[0xc];
    Mtx34 m_View;                           // +0x10
    Unk_main_004BA5AC_Camera *m_Cameras;    // +0x40, the scene's own one first
};

struct Unk_main_004BA5AC_Symbols {
    u8 m_00[0xcc];
    PicaUniform m_CC;
    u8 m_D0[0x14];
    PicaUniform m_E4;
    u8 m_E8[0xc];
    PicaUniform m_F4;
    u8 m_F8[4];
    PicaUniform m_FC;
};

struct Unk_main_004BA5AC_Program {
    u8 m_00[0x24];
    Unk_main_004BA5AC_Symbols *m_Symbols;
};

struct Unk_main_004BA5AC_Renderer {
    u8 m_00[8];
    Unk_main_004BA5AC_Program *m_Program;    // +0x8
    u8 m_0C[0x7c];
    u32 m_88;
};

struct Unk_main_004BA5AC_Context {
    Unk_main_004BA5AC_Renderer *m_Renderer;
};

struct Unk_main_004BA5AC_Matrices {
    u32 m_00[0x20];
    Vec4 m_80;
    u8 m_90;
};

struct Unk_main_004BA5AC_State {
    u16 m_Flags;
    u8 m_02[6];
    u32 m_Combiners;                              // +0x8
    u8 m_0C[0x14];
    u16 m_LightIndex;                             // +0x20
    u8 m_22[2];
    Unk_main_004BA5AC_Color m_Colors[12];         // +0x24
    Unk_main_004BA5AC_Matrices m_Matrices;        // +0x54
    u8 m_E8[0x48];
    Unk_main_004BA5AC_Color m_BorderColors[3];    // +0x130
};

#endif
