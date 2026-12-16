#pragma once
#include "types.h"
// objects owned by the string-input screen; deleted through slot 1 of their vtable (D0)
class StrInputOwned {
public:
    virtual ~StrInputOwned();
};
struct StrInputBufA {
    u8 m_00[4];
    void *m_4;               // +0x04
    u8 m_08[4];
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
    u8 m_4c[4];
    u32 m_50;                // +0x50
};
struct StrInputScreen {
    u8 m_00[4];
    StrInputInner m_in;      // +0x04
    u8 m_50[0x64 - 0x04 - sizeof(StrInputInner)];
    StrInputHolder *m_64;    // +0x64
};
// the key-entry screen of sub_DllStrInput_00003F78 (used members only)
struct StrInputKeys {
    u8 m_00[4];
    struct KeyRow {
        u8 m_00[0x24];
        u16 m_chars[(0x58 - 0x24) / 2];  // +0x24 (+0x28 in the screen)
        u32 m_count;                     // +0x58 (+0x5C in the screen)
    } m_in;
};
extern u8 data_DllStrInput_00007010[];
extern u8 data_DllStrInput_00007734[];
extern u8 data_DllStrInput_00007744[];
