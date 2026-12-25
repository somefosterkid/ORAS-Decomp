// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_DLLCONTESTOHIROME_VTABLE_00003530_H
#define INCLUDE_UNK_DLLCONTESTOHIROME_VTABLE_00003530_H

#include "types.h"
struct Unk_DllContestOhirome_vtable_00003530_C;
struct Unk_DllContestOhirome_vtable_00003530_4;
struct Unk_ContestFx;
class Unk_main_Sheet0034CE9C;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllContestOhirome_vtable_00003530_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllContestOhirome; vtable of 7 slots
// RTTI: contest::OhiromeUi
//   base btl::BtlvUiWork at +0x0
class Unk_DllContestOhirome_vtable_00003530 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    Unk_DllContestOhirome_vtable_00003530_4 *m_4;  // +0x4, 3 fn
    u8 unk_8[0x4];
    Unk_DllContestOhirome_vtable_00003530_C *m_c;  // +0xc, 3 fn
    union {
        struct {
            Unk_ContestFx *m_10;  // +0x10, 1 fn
            Unk_ContestFx *m_14;  // +0x14, 2 fn
        };
        Unk_ContestFx *m_fx[2];  // the same two, released in a loop (00002800)
    };
    void * m_18;  // +0x18, 1 fn
    void * m_1c;  // +0x1c, 1 fn
    Unk_main_Sheet0034CE9C *m_20;  // +0x20, 3 fn, slots called 0x4
    u8 m_24;  // +0x24, 3 fn
    u8 unk_25[0x3];
    s32 m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 2 fn
    u32 m_30;  // +0x30, 3 fn
};

// 32-bit layout: at least 0x34 bytes (highest member seen); allocation sites disagree or are absent
#endif
