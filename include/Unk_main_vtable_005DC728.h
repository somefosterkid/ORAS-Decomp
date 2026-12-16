// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC728_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC728_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DC728_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 3 slots
// base object Unk_main_vtable_005DC668 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nw::snd::internal::driver::MmlSequenceTrack; base nw::snd::internal::driver::SequenceTrack at +0x0 (Unk_main_vtable_005DC668)
class Unk_main_vtable_005DC728 {
public:
    Unk_main_vtable_005DC728();  // ctor code.bin:003345CC
    virtual ~Unk_main_vtable_005DC728();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    u8 unk_4[0x1c];
    void * m_20;  // +0x20, 1 fn
    u8 m_24;  // +0x24, 1 fn
    u8 m_25;  // +0x25, 1 fn
    s8 m_26;  // +0x26, 1 fn
    u8 unk_27[0x53];
    u8 m_7a;  // +0x7a, 1 fn
    u8 unk_7B[0x1];
    u32 m_7c;  // +0x7c, 1 fn
    u8 m_80;  // +0x80, 1 fn
    u8 unk_81[0x73];
    s8 m_f4;  // +0xf4, 1 fn
    u8 unk_F5[0x37];
    u32 m_12c;  // +0x12c, 1 fn
    u8 unk_130[0x4];
    Unk_main_vtable_005DC728_Poly *m_134;  // +0x134, 1 fn, slots called 0x8,0xc
};

// 32-bit layout: at least 0x138 bytes (highest member seen); allocation sites disagree or are absent
#endif
