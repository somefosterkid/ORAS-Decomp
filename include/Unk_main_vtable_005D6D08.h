// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D6D08_H
#define INCLUDE_UNK_MAIN_VTABLE_005D6D08_H

#include "types.h"
#include "Unk_main_RootObject.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_NexBases.h"


// module code.bin; vtable of 8 slots
// RTTI: ...::_DDL_UserMessage
//   base nn::nex::Data at +0x0
class Unk_main_vtable_005D6D08 : public Unk_main_Data_002A0B0C {
public:
#ifdef UNK_MAIN_VTABLE_005D6D08_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005D6D08();  // slots 0,1
#else
    virtual ~Unk_main_vtable_005D6D08() {}
#endif
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1);  // slot 7 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u8 unk_18[0x8];
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    Unk_main_vtable_005DA894 m_28;  // +0x28
    Unk_main_vtable_005DA894 m_30;  // +0x30
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
