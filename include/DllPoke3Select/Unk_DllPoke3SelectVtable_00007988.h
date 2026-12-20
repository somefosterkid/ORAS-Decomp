// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007988_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007988_H

#include "types.h"
#include "Unk_main_vtable_005DCC40.h"
#include "Unk_main_small_00353EDC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPoke3SelectVtable_00007988_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// Secondary polymorphic bases at +0x74 (UIInputListener, 7 slots) and +0x78 (Listener, 1 slot).
// Names guessed; only the offsets are the game's.
class Unk_DllPoke3Select_Base74 {
public:
    virtual void if0();
    virtual void if1();
    virtual void if2();
    virtual void if3();
    virtual void if4();
    virtual void if5();
    virtual void if6();
};

class Unk_DllPoke3Select_Base78 {
public:
    virtual void lf0();
};

// module DllPoke3Select; vtable of 15 slots
// RTTI: ...::View
class Unk_DllPoke3SelectVtable_00007988 : public Unk_main_vtable_005DCC40, public Unk_DllPoke3Select_Base74, public Unk_DllPoke3Select_Base78 {
public:
    virtual ~Unk_DllPoke3SelectVtable_00007988();  // slots 5,6
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual void vf12(u32 a1);
    virtual void vf13(u32 a1);
    virtual void vf14();
    u8 m_unk7C[0x88 - 0x7c];
    Unk_DllPoke3SelectVtable_00007988_Poly *m_88;
    u8 unk_8C[0xc];
    void *m_98;  // +0x98, classgrow: game access sites
    void *m_9c;  // +0x9c, classgrow: game access sites
    void *m_a0;  // +0xa0, classgrow: game access sites
    Unk_DllPoke3SelectVtable_00007988_Poly *m_a4;
    Unk_DllPoke3SelectVtable_00007988_Poly *m_a8;
    u32 m_ac;  // +0xac, classgrow: game access sites
    u8 unk_B0[0x4];
    u32 m_b4;
    Unk_main_Twin *m_b8;
    u8 m_bc;
};

#endif
