// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDD98_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDD98_H

#include "types.h"


// module code.bin; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base ...::H3dCommandListener at +0x0
// The record the listener fills while the command list is walked.
struct Unk_main_vtable_005DDD98_Rec {
    Unk_main_vtable_005DDD98_Rec() : m_0(0), m_4(0), m_6(0), m_8(0) {}
    u32 m_0;
    u16 m_4;
    u16 m_6;
    u8 m_8;
};

// The command list: the words and their count.
struct Unk_main_vtable_005DDD98_List {
    u32 *m_0;
    s32 m_4;
    u8 unk_8[0x10];
    u8 m_18;  // index into the bits-per-texel table (0x004C9AA4)
};
struct Unk_main_vtable_005DDD98_Owner {
    u8 unk_0[0xc];
    Unk_main_vtable_005DDD98_List *m_c;
};

class Unk_main_vtable_005DDD98 {
public:
    Unk_main_vtable_005DDD98(Unk_main_vtable_005DDD98_Rec *rec) : m_4(rec) {}
    virtual ~Unk_main_vtable_005DDD98() {}  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    Unk_main_vtable_005DDD98_Rec *m_4;  // +0x4
};

// 32-bit layout: at least 0x8 bytes (highest member seen); allocation sites disagree or are absent
#endif
