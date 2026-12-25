// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_DllField_000C61CC); 32-bit layout: at least 0x1C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_00073794_A1_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_00073794_A1_H

#include "types.h"

// one layout of a menu (DllField:0x000C5F64)
struct Unk_DllField_struct_00073794_A1 {
    u32 m_0;         // +0x0, the resource, key of FM_Base's table at +0xc (DllField:0x00073794)
    u32 m_4;         // +0x4, layout in the resource
    const u32 *m_8;  // +0x8, its animations
    u32 m_c;         // +0xc, how many
    u32 m_10;        // +0x10, how many may run
    u32 m_14;        // +0x14, priority, Unk_main_LytSetUp::m_priority
    u8 m_18;         // +0x18, screen, index of the set-ups data_DllField_00000974
    u8 unk_19[0x3];
};

#endif
