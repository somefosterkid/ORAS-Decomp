#ifndef UNK_RESMODEL_002F23B0_H
#define UNK_RESMODEL_002F23B0_H
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"

// A model resource as its size function 0x002F23B0 reads it. Names are guesses.
struct Unk_ResObject_002F23B0 {
    u32 m_TypeInfo;
};
struct Unk_ResMaterial_002F23B0 {
    u8 pad_0[0x30];
    s32 m_30;           // +0x30: self-relative, to a word
};
struct Unk_ResModel_002F23B0 {
    u8 pad_0[0xc8];
    s32 m_Meshes;       // +0xc8: self-relative table of self-relative pointers
    u8 pad_cc[0xe0 - 0xcc];
    s32 m_MaterialCount;    // +0xe0
    s32 m_Materials;    // +0xe4: self-relative table of self-relative pointers
};

extern "C" void sub_main_002F3BC0(nw::os::MemorySizeCalculator *calculator, s32 value);
extern "C" void sub_main_00300ED0(nw::os::MemorySizeCalculator *calculator, Unk_ResMaterial_002F23B0 *material);

#endif
