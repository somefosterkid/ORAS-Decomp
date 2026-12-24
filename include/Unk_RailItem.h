#ifndef UNK_RAILITEM_H
#define UNK_RAILITEM_H

#include "types.h"

// Records of the rail system (field::RailSystem, Unk_main_vtable_005DEDE0) as code.bin 004D572C reads them.
// The names are guesses. Unk_RailRec (Unk_RailRec.h) is the same piece as far as 004D4B18 reads it.

// A place on the rails: the rail, the frame its two amounts are given in, how far along and how far aside.
struct Unk_RailPos {
    u32 m_id;
    u32 m_kind;
    f32 z;
    f32 w;
};

// One rail piece (004D6E84 and 004D551C hand these out).
struct Unk_RailItem {
    u32 m_id;
    u32 m_block;
    u32 m_endId;    // the node past the far end
    u32 m_startId;  // the node before the near end
    u32 m_kind;     // the low byte is the direction, 0..7
    u8 unk_14[0x28];
    u16 m_length;   // in steps of the caller's range
    u16 m_width;

    u8 GetKind() const { return (u8)m_kind; }
    f32 GetLength(f32 range) const { return m_length * range; }
};

// The node between two pieces (004D5D90).
struct Unk_RailLink {
    u32 m_id;
    u32 m_block;
    u32 m_first;
    u32 m_second;
};

// The node where up to eight pieces meet, one per direction (004D7094).
struct Unk_RailNode {
    u32 m_id;
    u32 m_block;
    u32 m_item[8];
};

#endif
