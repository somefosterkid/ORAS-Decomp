// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0B54_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0B54_H

#include "types.h"


// module code.bin; vtable of 6 slots
// RTTI: savedata::Config
//   base ...::SaveDataInterface at +0x0
class Unk_main_vtable_005E0B54 {
public:
    Unk_main_vtable_005E0B54();  // 0x00462E6C: clears the save block and sets the defaults
    virtual ~Unk_main_vtable_005E0B54();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void *vf3();  // slot 3: the block to clear
    virtual u32 vf4();  // slot 4: its size
    virtual void vf5();  // slot 5
    static __forceinline void ClearBlock(Unk_main_vtable_005E0B54 *p);
    // +0x4: packed settings (names unknown)
    u32 m_4_0 : 4;
    u32 m_4_4 : 4;   // taken from 0x0011C464
    u32 m_4_8 : 4;
    u32 m_4_12 : 4;
    u32 m_4_16 : 1;
    u32 m_4_17 : 1;
    u32 m_4_18 : 14;
};

// 32-bit layout: at least 0x8 bytes (highest member seen); allocation sites disagree or are absent
#endif
