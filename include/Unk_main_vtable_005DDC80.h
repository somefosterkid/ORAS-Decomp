// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDC80_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDC80_H

#include "types.h"


// Element of the manager's table; only its two destructor slots are used.
class Unk_main_vtable_005DDC80_Entry {
public:
    virtual ~Unk_main_vtable_005DDC80_Entry();  // slots 0,1
};

// module code.bin; vtable of 2 slots
// RTTI: ...::H3dAnimationManager
class Unk_main_vtable_005DDC80 {
public:
    virtual ~Unk_main_vtable_005DDC80();  // slots 0,1
    s32 m_4;  // +0x4, entry count
    Unk_main_vtable_005DDC80_Entry ** m_8;  // +0x8, entries
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif
