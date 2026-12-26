#ifndef INCLUDE_NW_UNK_NWCOMMANDJUMPT_H
#define INCLUDE_NW_UNK_NWCOMMANDJUMPT_H
// sub_001F98B4 as a header template (the game's callers keep a weak copy: they do not end in a tail call)
#include "nw/Unk_NwCommandJump.h"

template <class W> void sub_001F98B4(W *w, const u32 *commands, u32 size);
template <class W> void sub_001F98B4(W *w, const u32 *commands, u32 size) {
    Unk_NwJump(w, commands, size);
}

#endif
