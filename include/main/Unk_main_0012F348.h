#ifndef MAIN_UNK_MAIN_0012F348_H
#define MAIN_UNK_MAIN_0012F348_H

#include "types.h"

// Render target cleared by sub_main_0012F348 (GL format enums, buffer addresses).
struct Unk_main_0012F348 {
    u32 m_00;
    u32 m_04; // width
    u32 m_08; // height
    u32 m_0C; // colour format
    u32 m_10; // depth format
    u32 m_14; // colour buffer address
    u32 m_18; // depth buffer address
};

#endif
