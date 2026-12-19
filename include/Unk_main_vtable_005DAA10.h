// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DAA10_H
#define INCLUDE_UNK_MAIN_VTABLE_005DAA10_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DAA10_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

class Unk_main_vtable_005DA780;

// module code.bin; vtable of 19 slots
// RTTI: nn::nex::Session
//   base nn::nex::_DO_Session at +0x0 (Unk_main_vtable_005D543C)
class Unk_main_vtable_005DAA10 {
public:
    virtual ~Unk_main_vtable_005DAA10();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1, u32 a2, u32 a3);  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    u8 unk_4[0x1c];
    Unk_main_vtable_005DA780 *m_20;  // +0x20, 1 fn  // fieldinfer: was u32, 4 fn (asm)
    u8 unk_24[0x34];
    u32 m_58;  // fieldinfer: +0x58, 1 fn (asm)
    u8 unk_5C[0x144];
    u32 m_1a0;  // +0x1a0, 2 fn
    u8 unk_1A4[0xa0c];
    u32 m_bb0;  // +0xbb0, 1 fn
    u8 unk_BB4[0x8];
    void * m_bbc;  // +0xbbc, 1 fn
    void * m_bc0;  // +0xbc0, 1 fn
    u32 m_bc4;  // +0xbc4, 1 fn
    u32 m_bc8;  // +0xbc8, 1 fn
    void * m_bcc;  // +0xbcc, 1 fn
    u32 m_bd0;  // +0xbd0, 1 fn
    u32 m_bd4;  // +0xbd4, 1 fn
    u32 m_bd8;  // +0xbd8, 1 fn
    u8 m_bdc;  // +0xbdc, 2 fn
    u8 unk_BDD[0x3];
    Unk_main_vtable_005DAA10_Poly *m_be0;  // +0xbe0, 2 fn, slots called 0x4
    u32 m_be4;  // +0xbe4, 1 fn
    u32 m_be8;  // +0xbe8, 1 fn
    u32 m_bec;  // +0xbec, 1 fn
    u32 m_bf0;  // +0xbf0, 1 fn
    u32 m_bf4;  // +0xbf4, 1 fn
    Unk_main_vtable_005DAA10_Poly *m_bf8;  // +0xbf8, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0xbfc bytes (highest member seen); allocation sites disagree or are absent
#endif
