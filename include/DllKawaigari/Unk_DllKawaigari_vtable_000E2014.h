// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E2014_H
#define INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E2014_H

#include "types.h"
#include "Unk_main_vtable_005DED60.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllKawaigari_vtable_000E2014_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllKawaigari; vtable of 10 slots
// RTTI: kawaigari::BaseCommandCharacter; base proj::motion::BaseMotionCharacter at +0x0 (Unk_main_vtable_005DED60)
class Unk_DllKawaigari_vtable_000E2014 : public Unk_main_vtable_005DED60 {
public:
    virtual ~Unk_DllKawaigari_vtable_000E2014();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf9();  // slot 9
    u8 unk_178[0x40];
    Unk_DllKawaigari_vtable_000E2014_Poly *m_1b8;  // +0x1b8, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x1bc bytes (highest member seen); allocation sites disagree or are absent
#endif
