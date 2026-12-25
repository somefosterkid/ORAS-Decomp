// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD154_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD154_H

#include "types.h"
// the process list and its count have the layout Unk_main_vtable_005DD198 (MultipleProcessManager) uses
#include "Unk_main_vtable_005DD198_4.h"
#include "Unk_main_vtable_005DD198_8.h"


// module code.bin; vtable of 15 slots
// RTTI: ...::SingleProcessManager
//   base ...::IProcessManager at +0x0
class Unk_main_vtable_005DD154 {
public:
    virtual ~Unk_main_vtable_005DD154();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    Unk_main_vtable_005DD198_4 *m_4;  // +0x4, 8 fn  // fieldinfer: was u32, 7 fn (asm)
    Unk_main_vtable_005DD198_8 *m_8;  // +0x8, 8 fn
    u8 m_c;   // +0xc, 9 fn, byte
    u32 m_10;  // +0x10, 8 fn
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
