#ifndef INCLUDE_MAIN_UNK_CAMERAVIEW_00478EF8_H
#define INCLUDE_MAIN_UNK_CAMERAVIEW_00478EF8_H

#include "types.h"
#include "Vec3.h"
#include "Unk_StructorLayouts.h"
#include "main/Unk_main_0037858C.h"

struct Unk_main_0012F9EC;

// Three floats and a fourth word, cleared together. Name is a guess.
struct Unk_Vec3W_00478EF8 {
    Vec3 v;
    s32 w;
};

// The object set up by code.bin 0x00478EF8: two heap holders, a camera of its own and its parameters.
// Field names are guesses; the offsets are the game's.
struct Unk_CameraView_00478EF8 {
    Unk_main_vtable_005DE60C *m_0;
    Unk_main_vtable_005DE60C *m_4;
    Unk_main_Heap *m_8;
    void *m_c;    // renderer: code.bin 0x00391AA8 posts the camera to it
    Unk_main_0012F9EC *m_10; // resource loader handle
    Unk_main_0037858C *m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_24[0x104 - 0x24];
    u32 m_104;
    u8 m_108[0x140 - 0x108];
    u8 m_140;
    f32 m_144;
    s32 m_148;
    f32 m_14c;
    f32 m_150;
    s32 m_154;
    u8 m_158;
    Unk_Vec3W_00478EF8 m_15c;
    Vec3 m_16c;
    Unk_Vec3W_00478EF8 m_178;
};

#endif
