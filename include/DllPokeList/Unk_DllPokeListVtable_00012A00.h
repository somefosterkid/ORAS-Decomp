// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012A00_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012A00_H

#include "types.h"
#include "Unk_main_vtable_005DD470.h"
#include "DllPokeList/PokeListWork.h"

struct PokeListPageState;


// module DllPokeList; vtable of 9 slots
// base object Unk_main_vtable_005DD470 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::OperatorBase
//   base app::util::Controller at +0x0 (Unk_main_vtable_005DD470)
class Unk_DllPokeListVtable_00012A00 : public Unk_main_vtable_005DD470 {
public:
    Unk_DllPokeListVtable_00012A00(s32 a1);  // ctor DllPokeList:0000662C
    virtual ~Unk_DllPokeListVtable_00012A00();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_5[0x3];
    void *m_8;  // +0x8: the heap vf2 is given
    void *m_c;  // +0xc: owned object (0x38 bytes, made by vf2), D1 = DllPokeList:0000067C, deleted by the destructor
    struct Unk_sub_004C5EC0_Arg0 *m_10;  // +0x10: the key/input handle the steps poll (0x47BC, 0x5014, 0x5194)
    void *m_14;  // +0x14: 0 in the constructor
    u8 m_18;  // +0x18: 0 in the constructor
    PokeListPageState *m_1c;  // +0x1c: the page list state (DllPokeList/PokeListCursor.h)
    u8 unk_20[0x4];  // +0x20: not set by the constructor
    PokeListWork *m_24;  // +0x24: the work
    u8 m_28;  // +0x28: a slot was chosen
    u8 m_29;  // +0x29: the chosen page (7 in the constructor)
    u32 m_2c;  // +0x2c: 0 in the constructor
    u8 m_30;  // +0x30: a swap is in progress
    u8 m_31;  // +0x31: the page being moved (7 = none)
    u8 m_32;  // +0x32: 0 in the constructor
    u8 m_33;  // +0x33: 0 in the constructor
    u8 m_34;  // +0x34: the choice (3 = none, the constructor's value)
    u8 m_35;  // +0x35: whether the constructor's argument was not 0
    u8 m_36;  // +0x36: the step result code
};

// 32-bit layout: 0x38 bytes (the constructor 0x662C sets +0x8..+0x35; every derived operator starts its own members at +0x38)
#endif
