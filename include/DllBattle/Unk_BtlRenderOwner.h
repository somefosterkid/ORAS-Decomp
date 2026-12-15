#pragma once
#include "types.h"
#include "gfl/grp/RenderTargetController.h"

// Battle object holding several render target controllers (guessed layout).
struct Btl_RenderOwner {
    u32 m_unk00[55];
    gfl::grp::RenderTargetController* m_DC;
    gfl::grp::RenderTargetController* m_E0;
    u32 m_E4;
    gfl::grp::RenderTargetController* m_E8;
    u32 m_unkEC[11];
    gfl::grp::RenderTargetController* m_118;
};
