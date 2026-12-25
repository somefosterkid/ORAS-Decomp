// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDBF8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDBF8_H

#include "types.h"
#include "MathTypes.h"


// an entry: 0x004CD5AC copies the four floats at +0xC
struct Unk_main_vtable_005DDBF8_Entry {
    u8 m_0[0xC];
    Vec4 m_c;
};

// module code.bin; vtable of 2 slots
// RTTI: ...::H3dShaderExState
class Unk_main_vtable_005DDBF8 {
public:
    // inlined where the object is a member (0x00381ADC)
    Unk_main_vtable_005DDBF8()
        : m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0) {}
    virtual ~Unk_main_vtable_005DDBF8();  // slots 0,1
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    s32 m_14;  // +0x14, entry count
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    Unk_main_vtable_005DDBF8_Entry ** m_24;  // +0x24, entries
    u32 m_28;  // +0x28, 1 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
