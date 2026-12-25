#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_GRIDLIST_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_GRIDLIST_H

#include "types.h"

namespace nw { namespace lyt { struct Pane; } }
// One node of the grid's pane list: state 1/2 waits, 3 is done.
struct Unk_DllSangoZukan_GridNode {
    u8 unk_0[0x14];
    nw::lyt::Pane *m_pane;  // +0x14
    u8 m_state;             // +0x18
    u8 unk_19[0x3];
    s32 m_1c;
    u8 unk_20[0x8];
    Unk_DllSangoZukan_GridNode *m_next;  // +0x28
};
struct Unk_DllSangoZukan_GridList {
    u32 m_0;
    Unk_DllSangoZukan_GridNode *m_first;  // +0x4
};

#endif
