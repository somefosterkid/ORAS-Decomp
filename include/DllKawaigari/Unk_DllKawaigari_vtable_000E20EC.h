// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E20EC_H
#define INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E20EC_H

#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E1EB8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllKawaigari_vtable_000E20EC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2);
};

// module DllKawaigari; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: kawaigari::MainProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllKawaigari_vtable_000E20EC : public Unk_DllKawaigari_vtable_000E1EB8 {
public:
    Unk_DllKawaigari_vtable_000E20EC();  // ctor DllKawaigari:0003FBF4
    virtual ~Unk_DllKawaigari_vtable_000E20EC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_18[0x8];
    Unk_DllKawaigari_vtable_000E20EC_Poly *m_20;  // +0x20, 3 fn, slots called 0x4
    u32 m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 2 fn
    void * m_2c;  // +0x2c, 4 fn
    Unk_DllKawaigari_vtable_000E20EC_Poly *m_30;  // +0x30, 2 fn, slots called 0x4
    u8 unk_34[0x4];
    void * m_38;  // +0x38, 2 fn
    void * m_3c;  // +0x3c, 2 fn
    Unk_DllKawaigari_vtable_000E20EC_Poly *m_40;  // +0x40, 2 fn, slots called 0x4,0x18
    u16 m_44;  // +0x44, 1 fn
    u8 unk_46[0x2];
    u8 m_48;  // +0x48, 1 fn
    u8 m_49;  // +0x49, 1 fn
    u8 m_4a;  // +0x4a, 1 fn
};

// 32-bit layout: at least 0x4b bytes (highest member seen); allocation sites disagree or are absent
#endif
