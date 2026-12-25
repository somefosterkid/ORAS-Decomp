// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007988_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007988_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_small_00353EDC.h"
#include "main/Unk_main_PlainOwners.h"
#include "DllPoke3Select/Poke3SelectScene.h"
#include "DllPoke3Select/Unk_DllPoke3Select_Base74.h"
#include "DllPoke3Select/Unk_DllPoke3Select_struct_00002858.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007978.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_000078BC.h"

class Unk_main_vtable_005DDA9C;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPoke3SelectVtable_00007988_Poly {
    virtual ~Unk_DllPoke3SelectVtable_00007988_Poly();  // slots 0,1
    virtual void vf2();
    virtual void vf3();
    Unk_main_vtable_005DDA9C *m_4;  // +0x4: the camera
    Vec3 m_8;  // +0x8: its position
    Vec3 m_14;  // +0x14: its target
    s8 m_20;  // +0x20: moving
    u8 pad_21[0x7];
    u8 m_28[0x3c];  // +0x28: tween of the position
    u8 m_64[0x3c];  // +0x64: tween of the target
};

// Secondary polymorphic bases at +0x74 (UIInputListener, 7 slots) and +0x78 (Listener, 1 slot).
// Names guessed; only the offsets are the game's.
class Unk_DllPoke3Select_Base78 {
public:
    virtual void lf0();
};

// module DllPoke3Select; vtable of 15 slots
// RTTI: ...::View
class Unk_DllPoke3SelectVtable_00007988 : public Unk_main_vtable_005DCCE8, public Unk_DllPoke3Select_Base74, public Unk_DllPoke3Select_Base78 {
public:
    // constructor, DllPoke3Select:00001CE0
    Unk_DllPoke3SelectVtable_00007988(Unk_Poke3Select_SetupArgs *context, Poke3SelectViewInfo *info,
                                      Unk_DllPoke3Select_struct_00002858 *choice);
    virtual ~Unk_DllPoke3SelectVtable_00007988();  // slots 5,6
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual void vf12(u32 a1);
    virtual void vf13(u32 a1);
    virtual void vf14();
    Poke3SelectViewInfo *m_7c;
    Unk_DllPoke3Select_struct_00002858 *m_80;  // +0x80: the choice (which set of starters)
    Poke3SelectBackground *m_84;  // +0x84
    Unk_DllPoke3SelectVtable_000078BC *m_88;  // +0x88: the model files
    Poke3SelectModel *m_8c[5];  // +0x8c: the three balls and two more models
    Poke3SelectMotion *m_a0;  // +0xa0: the balls' motions
    Unk_DllPoke3SelectVtable_00007978 *m_a4;
    Unk_DllPoke3SelectVtable_00007988_Poly *m_a8;
    u32 m_ac;  // +0xac, classgrow: game access sites
    u32 m_b0;
    u32 m_b4;
    Unk_main_sub_0035E5D8 *m_b8;
    u8 m_bc;
};

#endif
