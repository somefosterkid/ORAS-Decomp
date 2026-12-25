// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTRAINERCASE_VTABLE_00004620_H
#define INCLUDE_UNK_DLLTRAINERCASE_VTABLE_00004620_H

#include "types.h"
#include "iface/Unk_iface_app_trainercase_ViewController.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTrainerCase_vtable_00004620_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module DllTrainerCase; vtable of 13 slots
// RTTI: ...::TrainerViewController
//   base ...::ViewController at +0x0
struct Unk_DllTrainerCase_vtable_00004620_Target {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s32 a1);
};

class Unk_DllTrainerCase_vtable_00004620 : public Unk_iface_app_trainercase_ViewController {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    Unk_DllTrainerCase_vtable_00004620_Poly *m_4;  // +0x4, 1 fn, slots called 0xc
    void * m_8;  // +0x8, 2 fn
    Unk_DllTrainerCase_vtable_00004620_Target *m_c;  // +0xc, 1 fn, slots called 0xc
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
