#ifndef INCLUDE_MAIN_UNK_MAIN_MODELNODES_003895E4_H
#define INCLUDE_MAIN_UNK_MAIN_MODELNODES_003895E4_H
#include "types.h"

// The object the code.bin 00389DA8..00392098 functions work on. Its kept drafts named it Unk_main_vtable_005DECDC, but
// they read a signed count at +0x1e and an array pointer at +0x24, where that class's base (005DE798::m_4) holds floats.
// Only the members those functions touch are named.
struct Unk_main_ModelNodes_003895E4 {
    u8 unk_0[0xc];
    u32 m_c;
    u8 unk_10[0x4];
    u8 unk_14[0xa];   // the node set: its count is at +0xa, its array at +0x10
    s16 m_1e;         // the node count
    u8 unk_20[0x4];
    u8 *m_24;         // the nodes, 0x20 bytes each
    u8 unk_28[0x8];
    void *m_30;       // the joint records, 0xc bytes each
    u8 unk_34[0xc];
    void *m_40;
    u8 unk_44[0x4];
    u8 unk_48[0x4];
    u32 m_4c;
    u8 unk_50[0x78];
    u8 unk_C8[0x4];
};

#endif
