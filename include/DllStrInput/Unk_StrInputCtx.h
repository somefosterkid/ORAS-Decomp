#pragma once
#include "types.h"
// objects owned by the string-input screen; deleted through slot 1 of their vtable (D0)
class StrInputOwned {
public:
    virtual ~StrInputOwned();
};
struct StrInputBufA {
    u8 m_00[0x0C];
    StrInputOwned *m_c;      // +0x0C
    StrInputOwned *m_obj10;  // +0x10
    s32 m_14;                // +0x14
};
struct StrInputBufB {
    u8 m_00[0x18];
    void *m_18;              // +0x18
    u8 m_1c[0x21C - 0x1C];
    StrInputOwned *m_21c;    // +0x21C
    u8 m_220[4];
    void *m_224;             // +0x224
};
struct StrInputHolder {
    StrInputBufA *m_a;       // +0x00
    StrInputBufB *m_b;       // +0x04
};
struct StrInputInner {
    void **m_0;              // +0x00 (+0x04 in the screen)
    u8 m_04[0x18 - 0x04];
    u32 m_18;                // +0x18
    u8 m_1c[0x48 - 0x1C];
    u32 m_48;                // +0x48
};
struct StrInputScreen {
    u8 m_00[4];
    StrInputInner m_in;      // +0x04
    u8 m_50[0x64 - 0x04 - sizeof(StrInputInner)];
    StrInputHolder *m_64;    // +0x64
};
