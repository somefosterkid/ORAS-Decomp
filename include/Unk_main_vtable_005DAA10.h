// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DAA10_H
#define INCLUDE_UNK_MAIN_VTABLE_005DAA10_H

#include "types.h"
#include "Unk_main_vtable_005D543C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DAA10_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 19 slots
// RTTI: nn::nex::Session; base nn::nex::_DO_Session at +0x0 (Unk_main_vtable_005D543C)
class Unk_main_vtable_005DAA10 : public Unk_main_vtable_005D543C {
public:
    virtual ~Unk_main_vtable_005DAA10();  // slots 0,1
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf13();  // slot 13
    u8 unk_98[0xb18];
    u32 m_bb0;  // +0xbb0, 1 fn
    u8 unk_BB4[0x30];
    u32 m_be4;  // +0xbe4, 1 fn
    u32 m_be8;  // +0xbe8, 1 fn
    u32 m_bec;  // +0xbec, 1 fn
    u32 m_bf0;  // +0xbf0, 1 fn
    u32 m_bf4;  // +0xbf4, 1 fn
    Unk_main_vtable_005DAA10_Poly *m_bf8;  // +0xbf8, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0xbfc bytes (highest member seen); allocation sites disagree or are absent
#endif
