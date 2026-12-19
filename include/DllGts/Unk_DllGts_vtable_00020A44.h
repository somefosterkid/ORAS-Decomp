// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_00020A44_H
#define INCLUDE_UNK_DLLGTS_VTABLE_00020A44_H

#include "types.h"
#include "Unk_DllGts_vtable_00020A34.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "HeapNew.h"
extern "C" void* sub_00139C3C();  // code.bin:00139C3C
void sub_0047F5B8();  // code.bin:0047F5B8

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGts_vtable_00020A44_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 a1);
    virtual void vf11(u32 a1);
};

// module DllGts; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: netapp::gts::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllGts_vtable_00020A44 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllGts_vtable_00020A44(void *param);  // ctor DllGts:0001BA64
    virtual ~Unk_DllGts_vtable_00020A44();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    Unk_main_Heap *m_20;  // +0x20: the Proc's own heap (0x001120AC)
    Unk_DllGts_vtable_00020A44_Poly *m_24;  // +0x24, 2 fn, slots called 0x28,0x2c
    void *m_28;  // +0x28: the ctor's param
    u32 m_2c;  // +0x2c, 1 fn
    u8 m_30;  // +0x30, 2 fn
    u8 m_31;  // +0x31, 2 fn
    u8 unk_32[0x6];
    u8 m_38;  // +0x38, 1 fn
    u8 m_39;  // +0x39, 1 fn
    u8 unk_3A[0x2];
    u32 m_3c;  // +0x3c, 1 fn
    Unk_DllGts_vtable_00020A34 *m_40;  // +0x40, 2 fn, slots called 0x4
    u32 m_44;  // +0x44, 2 fn
    u8 unk_48[0x8];
    Unk_DllGts_vtable_00020A44_Poly *m_50;  // +0x50, 2 fn, slots called 0x8
    Unk_DllGts_vtable_00020A44_Poly *m_54;  // +0x54, 2 fn, slots called 0x8
    u8 unk_58[0x1d0];
    Unk_DllGts_vtable_00020A44_Poly *m_228;  // +0x228, 2 fn, slots called 0x4
    u8 unk_22C[0x14];
    Unk_DllGts_vtable_00020A44_Poly *m_240;  // +0x240, 2 fn, slots called 0x4
    Unk_DllGts_vtable_00020A44_Poly *m_244;  // +0x244, 2 fn, slots called 0x4
    u8 unk_248[0x4];
    u8 m_24c;  // +0x24c, 1 fn
    u8 unk_24D[0xf];
    u16 m_25c;  // +0x25c, 1 fn
    u8 m_25e;  // +0x25e, 1 fn
    u8 m_25f;  // +0x25f, 1 fn
    u8 unk_260[0x4];
    Unk_DllGts_vtable_00020A44_Poly *m_264;  // +0x264, 2 fn, slots called 0x4
    Unk_DllGts_vtable_00020A44_Poly *m_268;  // +0x268, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x26c bytes (highest member seen); allocation sites disagree or are absent
#endif
