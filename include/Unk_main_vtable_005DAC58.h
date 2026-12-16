// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DAC58_H
#define INCLUDE_UNK_MAIN_VTABLE_005DAC58_H

#include "types.h"

class Unk_main_vtable_005D5CF0;
class Unk_main_vtable_005DAC48;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DAC58_Poly {
};

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::SpinTest
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DAC58 {
public:
    Unk_main_vtable_005DAC58();  // ctor code.bin:001DF870 code.bin:00205AD4 code.bin:0024D84C
    Unk_main_vtable_005DAC58(Unk_main_vtable_005D5CF0 *a1);  // ctor code.bin:002207CC
    Unk_main_vtable_005DAC58(Unk_main_vtable_005D5CF0 *a1, u32 a2);  // ctor code.bin:0021B060
    Unk_main_vtable_005DAC58(Unk_main_vtable_005DAC48 *a1);  // ctor code.bin:00240D98
    Unk_main_vtable_005DAC58(u32 a1);  // ctor code.bin:002AEEF0
    virtual ~Unk_main_vtable_005DAC58();  // slots 0,1
    u32 m_4;  // +0x4, 4 fn
    u32 m_8;  // +0x8, 4 fn
    Unk_main_vtable_005DAC58_Poly *m_c;  // +0xc, 1 fn, slots called 0x-8
    u32 m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u8 unk_24[0x4];
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u8 m_30;  // +0x30, 1 fn
};

// 32-bit layout: at least 0x31 bytes (highest member seen); allocation sites disagree or are absent
#endif
