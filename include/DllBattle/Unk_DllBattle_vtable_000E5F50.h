// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5F50_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5F50_H

#include "types.h"
#include "iface/Unk_iface_btl_app_IWazaInfo.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5F50_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);
};

class Unk_main_vtable_005DE89C;

// module DllBattle; vtable of 7 slots
// RTTI: btl::app::WazaInfo
//   base btl::app::IWazaInfo at +0x0
class Unk_DllBattle_vtable_000E5F50 : public Unk_iface_btl_app_IWazaInfo {
public:
    virtual ~Unk_DllBattle_vtable_000E5F50();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound of the slot family)
    virtual void vf5(u32 a1, u32 a2, u32 a3, s32 a4);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u8 unk_4[0x18];
    u32 m_1c;  // +0x1c, 2 fn
    Unk_DllBattle_vtable_000E5F50_Poly *m_20;  // +0x20, 1 fn, slots called 0x34
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0x3];
    u32 m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 2 fn
    u32 m_30;  // +0x30, 2 fn
    u8 unk_34[0x9c];
    Unk_DllBattle_vtable_000E5F50_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    Unk_main_vtable_005DE89C *m_d4;  // +0xd4, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_d8;  // +0xd8, 1 fn
    u8 m_dc;  // +0xdc, 2 fn
    u8 unk_DD[0x3];
    void * m_e0;  // +0xe0, 6 fn
    u32 m_e4;  // +0xe4, 2 fn
    Unk_DllBattle_vtable_000E5F50_Poly *m_e8;  // +0xe8, 4 fn, slots called 0x4
    void * m_ec;  // +0xec, 4 fn
    u8 m_f0;  // +0xf0, 2 fn
    u8 m_f1;  // +0xf1, 2 fn
    u8 m_f2;  // +0xf2, 2 fn
    u8 unk_F3[0x1];
    u32 m_f4;  // +0xf4, 1 fn
};

// 32-bit layout: at least 0xf8 bytes (highest member seen); allocation sites disagree or are absent
#endif
