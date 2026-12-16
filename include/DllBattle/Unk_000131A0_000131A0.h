#ifndef HOIST_UNK_000131A0_000131A0_H
#define HOIST_UNK_000131A0_000131A0_H

#include "types.h"
#include "Vec3.h"

struct Unk_000131A0_000131A0 {
    u8 unk_0[0x1C];
    Vec3 m_pos;
    bool f_DllBattle_000131A0(u32, Vec3* out);
};

#endif
