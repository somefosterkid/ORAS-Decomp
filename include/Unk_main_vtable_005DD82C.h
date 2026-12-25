// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t4979), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD82C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD82C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD82C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

// the element of m_30: what sub_main_0036FA40 takes
struct Unk_main_vtable_005DD82C_Pad : public Unk_main_vtable_005DD82C_Poly {
    u8 unk_4[0x10];
    u8 m_14;  // +0x14
    u8 unk_15[0x4b];
    u8 m_60;  // +0x60
};

// module code.bin; vtable of 6 slots
// RTTI: gfl::ui::DeviceManager
class Unk_main_vtable_005DD82C {
public:
    Unk_main_vtable_005DD82C();  // ctor code.bin:0010A6EC
    // inline here so that derived destructors expand it; the file of 0036FF60 defines it out of line
#ifndef UNK_MAIN_005DD82C_DTOR_OUT_OF_LINE
    virtual ~Unk_main_vtable_005DD82C() { sub_0036FC64(); }  // slots 0,1
#else
    virtual ~Unk_main_vtable_005DD82C();  // slots 0,1
#endif
    void sub_0036FC64();
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3
    virtual void vf4(u32 a1);  // slot 4
    virtual void vf5(u32 a1);  // slot 5
    u8 m_4;  // +0x4, 2 fn
    u8 m_5;  // +0x5, 2 fn
    u8 m_6;  // +0x6, 2 fn
    u8 m_7;  // +0x7, 2 fn
    u8 m_8;  // +0x8, 2 fn
    u8 unk_9[0x3];
    Unk_main_vtable_005DD82C_Poly *m_c[3];  // +0xc, slots called 0x0,0x8
    Unk_main_vtable_005DD82C_Poly *m_18[3];  // +0x18
    Unk_main_vtable_005DD82C_Poly *m_24[3];  // +0x24
    Unk_main_vtable_005DD82C_Pad *m_30[1];  // +0x30
    Unk_main_vtable_005DD82C_Poly *m_34[0x1b];  // +0x34, indexed by 0x003701BC (by hand)
    void * m_a0;  // +0xa0, 1 fn
    void * m_a4;  // +0xa4, 1 fn
};

// 32-bit layout: at least 0xa8 bytes (highest member seen); allocation sites disagree or are absent
#endif
