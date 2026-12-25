// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000ED78_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000ED78_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "main/Unk_main_vtable_005D4794.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllHologramMail_vtable_0000ED78_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);
};

// the callee of 19AC's two forwarding arms (slot 4 takes the word stored beside the pointer)
struct Unk_DllHologramMail_ED78Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 a1);
};
// what m_4c points to
struct Unk_DllHologramMail_ED78Item {
    u8 unk_0[0x18];
    s32 m_18;
    Unk_DllHologramMail_ED78Listener *m_1c;
};
// what m_5c points to
struct Unk_DllHologramMail_ED78Main {
    u8 unk_0[0x8324];
    s32 m_8324;
    Unk_DllHologramMail_ED78Listener *m_8328;
};

// module DllHologramMail; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::NetworkProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllHologramMail_vtable_0000ED78 : public Unk_main_vtable_005D4794 {
public:
    explicit Unk_DllHologramMail_vtable_0000ED78(void *param);  // ctor DllHologramMail:00001CFC
    virtual ~Unk_DllHologramMail_vtable_0000ED78();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual u32 vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    Unk_DllHologramMail_vtable_0000ED78_Poly *m_20;  // +0x20, 4 fn, slots called 0x18
    void * m_24;  // +0x24, 2 fn
    u8 m_28;  // fieldinfer: +0x28, 2 fn (asm)
    u8 m_29;  // fieldinfer: +0x29, 1 fn (asm)
    u8 m_2a;  // +0x2a, 2 fn
    u8 unk_2B[0x1];
    void *m_2c;  // +0x2c, the constructor argument
    Unk_main_vtable_005DD490 m_30;  // +0x30, its destructor is called by ours (vtproc)
    Unk_DllHologramMail_vtable_0000ED78_Poly *m_48;  // +0x48, 2 fn, slots called 0x24
    Unk_DllHologramMail_ED78Item *m_4c;  // +0x4c, 1 fn
    Unk_DllHologramMail_vtable_0000ED78_Poly *m_50;  // +0x50, 1 fn, slots called 0x24
    Unk_DllHologramMail_vtable_0000ED78_Poly *m_54;  // +0x54, 2 fn, slots called 0x24
    Unk_DllHologramMail_vtable_0000ED78_Poly *m_58;  // +0x58, 1 fn, slots called 0x24
    Unk_DllHologramMail_ED78Main *m_5c;  // +0x5c, 3 fn, slots called 0x24
    s8 m_60;  // +0x60, 3 fn
    u8 m_61;  // +0x61, 1 fn
};

// 32-bit layout: at least 0x62 bytes (highest member seen); allocation sites disagree or are absent
#endif
