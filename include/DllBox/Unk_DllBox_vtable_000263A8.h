// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBOX_VTABLE_000263A8_H
#define INCLUDE_UNK_DLLBOX_VTABLE_000263A8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBox_vtable_000263A8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllBox; vtable of 16 slots
// RTTI: app::box::TouchBar
//   base app::ui::UITouchBarView at +0x0 (Unk_main_vtable_005DCC80)
//   base ...::UITouchBarListener at +0x84
// secondary vptr at +0x74 (vtable DllBox:000263F0, 7 slots)
// secondary vptr at +0x84 (vtable DllBox:00026414, 3 slots)
class Unk_DllBox_vtable_000263A8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllBox_vtable_000263A8();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    inline void Push(u32 index);
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllBox_vtable_000263A8_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    void * m_5c;  // +0x5c, 2 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    u8 unk_74[0x4];
    void * m_78;  // +0x78, 3 fn
    u8 unk_7C[0xc];
    s32 m_88;  // +0x88: what was pushed on the bar, 0 none; the poll functions of Unk_DllBox_this_000112B0 switch on it
    u8 unk_8C[0x29];
    u8 m_b5;  // +0xb5, 1 fn
};

extern "C" void sub_DllBox_00000888(Unk_DllBox_vtable_000263A8 *bar, u32 index);  // code.bin 0033CB38

// push a button of the bar: index is a row of the 46-row table data_00580400
inline void Unk_DllBox_vtable_000263A8::Push(u32 index) {
    if (index < 46) {
        sub_DllBox_00000888(this, index);
    }
}

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
