// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF984_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF984_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module code.bin; vtable of 6 slots
// RTTI: title::EventTitle
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
struct Unk_main_ArcSlot {
    u8 m_00;
    u8 m_01;
    u8 m_02;
    u8 m_03;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    Unk_main_ArcSlot() : m_00(0), m_01(0), m_03(0), m_04(0), m_08(0), m_0c(0) {}
};
class Unk_main_vtable_005DF984 : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DF984(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_4d(0), m_4e(0) {
        m_1c = 0;
        m_1d = 0;
        m_1e = 0;
    }
    virtual ~Unk_main_vtable_005DF984();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;
    u8 m_1c;
    u8 m_1d;
    u8 m_1e;
    u8 unk_1F[0x15];
    Unk_main_ArcSlot m_34;
    u8 unk_44[8];
    u8 m_4c;
    u8 m_4d;
    u8 m_4e;
    u8 m_4f;
    u8 unk_50[4];
    u32 m_54;
    u32 m_58;
    u32 m_5c;
    u32 m_60;
    u8 unk_64[0x14];
    Unk_main_ArcSlot m_78;
};

// 32-bit layout: at least 0x64 bytes (highest member seen); allocation sites disagree or are absent
#endif
