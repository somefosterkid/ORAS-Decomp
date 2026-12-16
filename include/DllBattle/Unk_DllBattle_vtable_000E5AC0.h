// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5AC0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5AC0_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5A9C.h"
#include "Unk_Tiny65.h"
#include "gfl/grp/RenderTargetController.h"


// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5AC0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllBattle; vtable of 7 slots
// RTTI: btl::app::PosSelect3
//   base btl::app::IPosSelect3 at +0x0
class Unk_DllBattle_vtable_000E5AC0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2, u32 a3);  // slot 6 (parameters: lower bound from code)
    void Begin();
    u8 unk_4[0x18];
    u32 m_1c;  // +0x1c, 2 fn
    u8 unk_20[0x4];
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0x7];
    u32 m_2c;  // +0x2c, 2 fn
    u32 m_30;  // +0x30, 2 fn
    u8 unk_34[0x9c];
    Unk_DllBattle_vtable_000E5AC0_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    u32 m_d4;  // +0xd4, 1 fn
    void * m_d8;  // +0xd8, 1 fn
    u32 m_dc;  // +0xdc, 1 fn
    u32 m_e0;  // +0xe0, 1 fn
    u32 m_e4;  // +0xe4, 1 fn
    u8 m_e8;  // +0xe8, 2 fn
    u8 unk_E9[0x3];
    void * m_ec;  // +0xec, 6 fn
    u32 m_f0;  // +0xf0, 2 fn
    Unk_DllBattle_vtable_000E5AC0_Poly *m_f4;  // +0xf4, 5 fn, slots called 0x4
    Unk_Tiny65_E *m_f8;  // +0xf8, 3 fn
    u8 m_fc;  // +0xfc, 2 fn
    u8 m_fd;  // +0xfd, 2 fn
    u8 m_fe;  // +0xfe, 2 fn
};

// 32-bit layout: at least 0xff bytes (highest member seen); allocation sites disagree or are absent
#endif
