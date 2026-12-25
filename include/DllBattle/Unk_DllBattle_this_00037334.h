// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_THIS_00037334_H
#define INCLUDE_UNK_DLLBATTLE_THIS_00037334_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_0037858C.h"

// module DllBattle; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   00037334 00037418
class Unk_DllBattle_vtable_000E57E0;

// the member at +0xc (0x90 bytes), built by code.bin 0x00394A44
class Unk_DllBattle_Part00394A44 {
public:
    Unk_DllBattle_Part00394A44();
    u8 unk_0[0x90];
};

class Unk_DllBattle_this_00037334 {
public:
    // inlined in 0x00038E18
    Unk_DllBattle_this_00037334(Unk_DllBattle_vtable_000E57E0 *owner)
        : m_0(owner)
    {
        m_4 = 0;
        m_8 = 0;
    }

    void *m_0;  // 2 fn
    u8 m_4;  // 2 fn
    u8 unk_5[0x3];
    void *m_8;  // 2 fn
    Unk_DllBattle_Part00394A44 m_c;  // +0xc
    Unk_main_0037858C m_9c;  // +0x9c: built by 0x0037858C (a camera)
    Vec3 m_14c;
    Vec3 m_158;
    u8 unk_164[0x4c];
    f32 m_1B0;  // 1 fn
    f32 m_1B4;  // 1 fn
    f32 m_1B8;  // 1 fn
    u8 m_1BC;  // moving, no end test (sub_DllBattle_00082354)
    u8 unk_1BD[0x3];
    u32 m_1C0;  // 1 fn
    u8 unk_1C4[0x20];
    Vec3 m_1E4;  // +0x1e4: the place (copied whole, sub_DllBattle_0008CA0C)
    Vec3 m_1F0;  // +0x1f0: the scale, x kept positive (sub_DllBattle_0007C0D8)
    f32 m_1FC;  // 1 fn
    u8 m_200;  // 1 fn
    u8 m_201;  // 1 fn
};

// 32-bit layout: at least 0x202 bytes (highest member seen); allocation size unknown
#endif
