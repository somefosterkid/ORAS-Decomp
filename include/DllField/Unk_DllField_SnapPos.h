#ifndef INCLUDE_UNK_DLLFIELD_SNAPPOS_H
#define INCLUDE_UNK_DLLFIELD_SNAPPOS_H

#include "types.h"

// position record snapped to whole numbers by sub_DllField_00086BB0: 2-D mode (m_8 != 0) uses m_14/m_18, 3-D mode m_c/m_10/m_14
struct Unk_DllField_SnapPos {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
};

#endif
