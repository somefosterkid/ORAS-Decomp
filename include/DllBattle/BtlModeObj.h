#ifndef INCLUDE_DLLBATTLE_BTLMODEOBJ_H
#define INCLUDE_DLLBATTLE_BTLMODEOBJ_H

#include "types.h"

// g6t1085: sub-object at +0x28 whose word at +0xC is a handle that gets released
class BtlModeSub {
public:
    u8 unk_0[0xC];
    s32 m_handle;
};

// mode switcher: m_8 = requested mode, m_9 = current mode
class BtlModeObj {
public:
    u8 unk_0[8];
    u8 m_8;
    u8 m_9;
    u8 unk_A[0x1E];
    BtlModeSub m_sub;
    u8 unk_38[0x264];
    s32 m_29c;
};

#endif
