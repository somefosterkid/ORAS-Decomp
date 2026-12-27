#ifndef INCLUDE_DLLTOWNMAP_UNK_DLLTOWNMAP_MAPLAYOUT_H
#define INCLUDE_DLLTOWNMAP_UNK_DLLTOWNMAP_MAPLAYOUT_H
#include "types.h"

namespace gfl { namespace grp { class RenderTargetController; } }

// what UIView's layout setup (code.bin 0x0033E014) takes, one per screen it draws to
struct Unk_DllTownmap_MapLayout {
    gfl::grp::RenderTargetController *m_0;
    u8 m_4;
    u8 m_5;
};
#endif
