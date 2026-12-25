#ifndef UNK_POINTLIST_0056B474_H
#define UNK_POINTLIST_0056B474_H

#include "Unk_IdList_0040E050.h"
#include "Vec2f.h"

// The growable point list: the layout and allocator of Unk_IdList_0040E050 with eight-byte elements.
struct Unk_PointList_0056B474 {
    u8 m_0[4];
    Unk_IdListHead_0040E050 h;
    u32 m_C;
    Vec2f *m_10; // begin
    Vec2f *m_14; // end

    u32 Size() const { return m_14 - m_10; }
};

#endif
