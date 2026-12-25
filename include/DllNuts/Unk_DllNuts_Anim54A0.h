// g6t4606: types for functions that match the game; names are guesses, offsets are the game's
#ifndef INCLUDE_DLLNUTS_UNK_DLLNUTS_ANIM54A0_H
#define INCLUDE_DLLNUTS_UNK_DLLNUTS_ANIM54A0_H

#include "types.h"
#include "Unk_main_LytUtil.h"

namespace gfl { namespace grp { class RenderTargetController; } }

struct Unk_DllNuts_Anim54A0 {
    u8 unk_0[0x4];
    Unk_main_LytUtil m_4;
    u8 unk_c[0x4];
    gfl::grp::RenderTargetController *m_10;
    u8 unk_14[0x8];
    u8 m_1c;
};

struct Unk_DllNuts_AnimStep {
    u32 m_0;
    u8 m_4;
};

#endif
