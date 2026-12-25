#ifndef INCLUDE_DLLUSSECRETBASE_SECRETBASEMYBASESELECTOR_H
#define INCLUDE_DLLUSSECRETBASE_SECRETBASEMYBASESELECTOR_H

#include "types.h"
#include "DllUSSecretBase/SecretBaseEvent.h"

// what DllUSSecretBase:0x0000E3CC checks: the goods picked, one and up to 25 more
struct SBSelectorSlot {
    u32 unk_0[2];
    SBGoodsObj *m_8;
};
struct SecretBaseMyBaseSelector {
    u32 unk_0;
    SBGoodsObj *m_4;
    u8 unk_8[0xc];
    SBSelectorSlot m_14[25];
    u16 m_140;
};

#endif
