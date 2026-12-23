// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCC20_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCC20_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"



// module code.bin; vtable of 6 slots
// RTTI: ...::EventLangSelect
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
// three flags cleared together
struct Unk_main_ArcFlags {
    u8 m_00;
    u8 m_01;
    u8 m_02;
    Unk_main_ArcFlags() : m_00(0), m_01(0), m_02(0) {}
};
class Unk_main_vtable_005DCC20 : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_main_vtable_005DCC20();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18: the state sub_main_0033AE48 switches on
    u8 m_1c;  // +0x1c, 1 fn
    u8 m_1d;  // +0x1d, 1 fn
    u8 m_1e;  // +0x1e, 1 fn
    u8 m_1f;
    u8 m_20;  // +0x20, 1 fn
    Unk_main_ArcFlags m_21;
};

// 32-bit layout: at least 0x21 bytes (highest member seen); allocation sites disagree or are absent
#endif
