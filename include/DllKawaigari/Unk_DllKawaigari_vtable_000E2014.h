// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E2014_H
#define INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E2014_H

#include "types.h"
#include "Unk_main_vtable_005DED60.h"

struct Unk_InputPad;
struct Unk_InputStick;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllKawaigari_vtable_000E2014_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual s32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module DllKawaigari; vtable of 10 slots
// RTTI: ...::BaseCommandCharacter
//   base ...::BaseMotionCharacter at +0x0 (Unk_main_vtable_005DED60)
class Unk_DllKawaigari_vtable_000E2014 : public Unk_main_vtable_005DED60 {
public:
    Unk_DllKawaigari_vtable_000E2014();  // DllKawaigari 0x0001E864
    virtual ~Unk_DllKawaigari_vtable_000E2014();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual bool vf6(u32 index);  // slot 6: play motion index (no f32: s0 is not set at its calls, DllField 0x0003B330, 0x0003BC08)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    Unk_InputPad *m_1a8;  // +0x1a8: the input devices vf9 reads
    Unk_InputStick *m_1ac;  // +0x1ac, 1 fn
    Unk_InputStick *m_1b0;  // +0x1b0, 1 fn
    Unk_InputStick *m_1b4;  // +0x1b4, 1 fn
    Unk_DllKawaigari_vtable_000E2014_Poly *m_1b8;  // +0x1b8, 1 fn, slots called 0x4
    u32 m_1bc;  // +0x1bc
    u8 unk_1C0[0x8];
    f32 m_1c8;  // +0x1c8
    u8 unk_1CC[0x4];
    u32 m_1d0;
    u32 m_1d4;
    u32 m_1d8;
    u32 m_1dc;
    u8 unk_1E0[0x4];
    u16 m_1e4;  // +0x1e4
    u16 m_1e6;  // +0x1e6
    u8 m_1e8;  // +0x1e8, 1 fn
    u8 m_1e9;  // +0x1e9, 1 fn
    u8 m_1ea;  // +0x1ea, 1 fn
    u8 m_1eb;  // +0x1eb
    u8 m_1ec;  // +0x1ec, 1 fn
};

// 32-bit layout: at least 0x1ed bytes (highest member seen); allocation sites disagree or are absent
#endif
