// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_00006A30_H
#define INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_00006A30_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_LowerViewListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllWazaOmoidashi_vtable_00006A30_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllWazaOmoidashi; vtable of 12 slots
// RTTI: ...::SelectWazaProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
//   base app::util::Heap at +0x20 (Unk_main_vtable_005DD490)
//   base ...::LowerViewListener at +0x38
class Unk_DllWazaOmoidashi_vtable_00006A30 : public Unk_main_vtable_005D4794, public Unk_main_vtable_005DD490, public Unk_DllWazaOmoidashi_LowerViewListener {
public:
    virtual ~Unk_DllWazaOmoidashi_vtable_00006A30();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    virtual void vf11();  // slot 11
    void * m_3c;  // +0x3c, 2 fn
    Unk_DllWazaOmoidashi_vtable_00006A30_Poly *m_40;  // +0x40, 5 fn, slots called 0x18
    void * m_44;  // +0x44, 2 fn
    u8 m_48;  // +0x48, 1 fn
    u8 m_49;  // +0x49, 1 fn
};

// 32-bit layout: at least 0x4a bytes (highest member seen); allocation sites disagree or are absent
#endif
