// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCF0C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCF0C_H

#include "types.h"
#include "Unk_main_vtable_005DCE84.h"


class Unk_DllField_vtable_00107604;

// module code.bin; vtable of 8 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssProfileCategory at +0x0 (Unk_main_vtable_005DCE84)
class Unk_main_vtable_005DCF0C : public Unk_main_vtable_005DCE84 {
public:
    virtual ~Unk_main_vtable_005DCF0C();  // slots 0,1
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5
    virtual void vf6(u32 a1, u32 a2, u32 a3);  // slot 6
    virtual void vf7();  // slot 7
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0x4];
    u8 m_14;  // +0x14, 1 fn
    u8 unk_15[0xb];
    u32 m_20;  // +0x20, 3 fn
    u8 unk_24[0x18];
    Unk_DllField_vtable_00107604 *m_3c;  // +0x3c, 1 fn  // fieldinfer: was u32, 1 fn (asm)
};

// 32-bit layout: at least 0x40 bytes (highest member seen); allocation sites disagree or are absent
#endif
