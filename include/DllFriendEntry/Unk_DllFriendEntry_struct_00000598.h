// layoutunify (g6t833): one object, seen by 5 game functions (parameter cluster of sub_DllFriendEntry_00000598); 32-bit layout: at least 0xB30 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLFRIENDENTRY_STRUCT_00000598_H
#define INCLUDE_UNK_DLLFRIENDENTRY_STRUCT_00000598_H

#include "types.h"

struct Unk_DllFriendEntry_struct_00000598 {
    u8 unk_0[0x54];
    u8 m_54;
    u8 unk_55[0xacb];
    u8 m_b20;  // +0xb20, classgrow: game access sites
    u8 unk_B21[0x7];
    u8 m_b28;  // +0xb28, classgrow: game access sites
    u8 unk_B29[0x7];
};

#endif
