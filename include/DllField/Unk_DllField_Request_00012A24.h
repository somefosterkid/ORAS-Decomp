#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_REQUEST_00012A24_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_REQUEST_00012A24_H
#include "types.h"
#include "Unk_Key16_0016BD7C.h"
// what +0x20 of the proc helper points to
struct Unk_DllField_Request_00012A24 {
    u8 unk_0[0x10];
    Unk_Key16_0016BD7C m_keys[4];  // +0x10
    s32 m_50;  // +0x50: key count - 1
    u32 m_54;  // +0x54
    u8 m_58;  // +0x58
};
#endif
