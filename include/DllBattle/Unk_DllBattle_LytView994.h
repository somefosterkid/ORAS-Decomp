#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_LYTVIEW994_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_LYTVIEW994_H

#include "types.h"
#include "Unk_main_LytUtil.h"
namespace gfl { namespace grp { class RenderTargetController; } }

// object passed as arg0 of sub_DllBattle_000994C8: a layout at +4 and a render target handle at +0xF4
struct Unk_DllBattle_LytView994 {
    u8 m_0[4];
    app::util::LytUtil m_4;
    u8 m_c[0xF4 - 0xC];
    gfl::grp::RenderTargetController *m_f4;
};

#endif
