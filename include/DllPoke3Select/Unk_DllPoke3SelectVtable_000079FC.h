// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000079FC_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_000079FC_H

#include "types.h"
#include "Vec3.h"
#include "DllPoke3Select/Poke3SelectTween.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllPoke3Select/Poke3SelectScene.h"
#include "DllPoke3Select/Unk_DllPoke3Select_struct_00002858.h"
#include "iface/Unk_iface_app_poke3select_upper_PokeModel_Listener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPoke3SelectVtable_000079FC_Poly {
    virtual ~Unk_DllPoke3SelectVtable_000079FC_Poly();  // slots 0,1 (D1,D0)
    virtual void vf2();
    virtual void vf3();
};

class Unk_main_vtable_005DDA9C;

// The camera moved by two tweens (view member +0xa0). The name is a guess.
class Poke3SelectCameraAnim {
public:
    virtual ~Poke3SelectCameraAnim();
    Unk_main_vtable_005DDA9C *m_4;  // +4: the camera
    Vec3 m_8;   // +8: position
    Vec3 m_14;  // +0x14: target
    u8 m_20;    // +0x20: set when the tweens are started
    u8 unk_21[7];
    Poke3SelectTween m_28;
    Poke3SelectTween m_64;
};

// module DllPoke3Select; vtable of 14 slots
// RTTI: ...::View
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::Listener at +0x74
// secondary vptr at +0x74 (vtable DllPoke3Select:00007A3C, 2 slots)
struct Unk_main_sub_00371E20;
class Unk_DllPoke3SelectVtable_00007A4C;
struct Unk_Poke3Select_SetupArgs;
class Unk_DllPoke3SelectVtable_000079FC : public Unk_main_vtable_005DCCE8, public Unk_iface_app_poke3select_upper_PokeModel_Listener {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPoke3SelectVtable_000079FC();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    void CreateStarters(Unk_Poke3Select_SetupArgs *args);  // DllPoke3Select:00002130
    Poke3SelectViewInfo *m_78;
    Unk_DllPoke3Select_struct_00002858 *m_7c;  // the choice: m_4 = which set of starters
    void * m_80;  // +0x80, 1 fn
    Unk_DllPoke3SelectVtable_00007A4C *m_84[3];  // +0x84: the three starters
    Unk_DllPoke3SelectVtable_000079FC_Poly *m_90;  // +0x90, 2 fn, slots called 0x4
    Poke3SelectModel *m_94;
    Poke3SelectMotion *m_98;
    Unk_DllPoke3SelectVtable_000079FC_Poly *m_9c;  // +0x9c, 2 fn, slots called 0x4
    Poke3SelectCameraAnim *m_a0;  // +0xa0, 3 fn, slots called 0x4
    Poke3SelectTween m_a4;  // +0xa4
    s32 m_e0;  // +0xe0: the loading step
    u8 unk_E4[4];
    f32 m_e8;  // +0xe8, 1 fn
    u32 m_ec;  // +0xec, 1 fn
    Unk_main_sub_00371E20 *m_f0;  // +0xf0, 3 fn
};

// 32-bit layout: at least 0xf4 bytes (highest member seen); allocation sites disagree or are absent
#endif
