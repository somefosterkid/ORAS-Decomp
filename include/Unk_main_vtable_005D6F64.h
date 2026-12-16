// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D6F64_H
#define INCLUDE_UNK_MAIN_VTABLE_005D6F64_H

#include "types.h"

class Unk_main_vtable_005D79E8;
class Unk_main_vtable_005DA7C0;
class Unk_main_vtable_005DAC48;

// module code.bin; vtable of 6 slots
// base object Unk_main_vtable_005D6B90 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DA780 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DAC48 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nn::nex::IsAKindOfDOFilter; base nn::nex::DOFilter at +0x0
class Unk_main_vtable_005D6F64 {
public:
    Unk_main_vtable_005D6F64();  // ctor code.bin:00237CF4 code.bin:0023AE8C code.bin:0023B84C code.bin:00246A2C code.bin:00247DF8 code.bin:0024EAA8 code.bin:00254798 code.bin:0025DD48 code.bin:00272274 code.bin:002A89CC code.bin:0053ADD0 code.bin:0053AE50
    Unk_main_vtable_005D6F64(Unk_main_vtable_005DAC48 *a1, Unk_main_vtable_005DA7C0 *a2);  // ctor code.bin:00248338
    Unk_main_vtable_005D6F64(u32 a1, Unk_main_vtable_005D79E8 *a2);  // ctor code.bin:0020FB38
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 2 fn
    s8 m_10;  // +0x10, 2 fn
    u8 unk_11[0x3];
    u32 m_14;  // +0x14, 2 fn
    u8 unk_18[0xc];
    void * m_24;  // +0x24, 1 fn
    u8 unk_28[0x1c];
    u32 m_44;  // +0x44, 1 fn
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
