// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSAREAFRIENDSHIP_VTABLE_00004C98_H
#define INCLUDE_UNK_DLLUSAREAFRIENDSHIP_VTABLE_00004C98_H

#include "types.h"
#include "Unk_main_Member3AA8B8.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_Entry.h"


// module DllUSAreaFriendShip; vtable of 7 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
class Unk_DllUSAreaFriendShip_vtable_00004C98 {
public:
    virtual ~Unk_DllUSAreaFriendShip_vtable_00004C98();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5
    virtual void vf6();  // slot 6
    // g6t944: the fields both derived classes (vtables 00004C74, 00004CFC) declared at the same offsets live here;
    // the destructor of every one of the three destroys m_30 (types from 00004C74, the one with users)
    Unk_DllUSAreaFriendShip_Entry * m_4;  // +0x4, 4 fn
    void * m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 2 fn
    u8 unk_10[0x4];
    u32 m_14;  // +0x14, 3 fn
    u32 m_18;  // +0x18, 1 fn
    Unk_DllUSAreaFriendShip_List * m_1c;  // +0x1c, 4 fn
    u32 m_20;  // +0x20, 4 fn
    u8 unk_24[0xc];
    Unk_main_Member3AA8B8 m_30;  // +0x30: member object, the destructors destroy it (code.bin rev2 0x003AA62C)
    u8 unk_31[0x10];
    u8 m_41;  // +0x41, 1 fn
    u8 m_42;  // +0x42, 2 fn
};

// 32-bit layout: at least 0x43 bytes (highest member seen); allocation sites disagree or are absent
#endif
