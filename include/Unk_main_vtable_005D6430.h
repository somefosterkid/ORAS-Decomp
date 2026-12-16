// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D6430_H
#define INCLUDE_UNK_MAIN_VTABLE_005D6430_H

#include "types.h"
#include "Unk_main_vtable_005D6A8C.h"

class Unk_main_vtable_005DA7C0;
class Unk_main_vtable_005DAC48;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D6430_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1, u32 a2, u32 a3);
    virtual void vf6();
    virtual void vf7(u32 a1, u32 a2);
    virtual void vf8(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 2 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x4
class Unk_main_vtable_005D6430 {
public:
    Unk_main_vtable_005D6430();  // ctor code.bin:001C16CC code.bin:0029C96C code.bin:00425714 code.bin:00426D84
    Unk_main_vtable_005D6430(Unk_main_vtable_005DAC48 *a1, Unk_main_vtable_005DA7C0 *a2);  // ctor code.bin:004268C8
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Unk_main_vtable_005D6430_Poly *m_4;  // +0x4, 5 fn, slots called 0x4
    u32 m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 2 fn
    u32 m_10;  // +0x10, 1 fn
    Unk_main_vtable_005D6430_Poly *m_14;  // +0x14, 1 fn, slots called 0x4,0x1c,0x20
    u8 unk_18[0x4];
    Unk_main_vtable_005D6430_Poly *m_1c;  // +0x1c, 1 fn, slots called 0x14
    u32 m_20;  // +0x20, 2 fn
    void * m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 2 fn
    Unk_main_vtable_005D6A8C *m_2c;  // +0x2c, 2 fn
    void * m_30;  // +0x30, 2 fn
    void * m_34;  // +0x34, 1 fn
    void * m_38;  // +0x38, 1 fn
    void * m_3c;  // +0x3c, 1 fn
    Unk_main_vtable_005D6430_Poly *m_40;  // +0x40, 2 fn, slots called 0x4
    void * m_44;  // +0x44, 2 fn
    void * m_48;  // +0x48, 1 fn
    u8 unk_4C[0x18];
    u8 m_64;  // +0x64, 1 fn
};

// 32-bit layout: at least 0x65 bytes (highest member seen); allocation sites disagree or are absent
#endif
