#pragma once
#include "types.h"
#include "DllBattle/BtlPackedWords.h"

// Work block returned by f_DllBattle_0006FCC0; only the bytes the hooks write are named.
struct BattleMsgWork {
    union {
        u8 m_00[4];
        BtlMsgHdrBits m_hdr;
    };
    u8 m_04;
    u8 m_05;
    u8 m_06[2];
    u8 m_08[4];
    u8 m_0c;
    u8 m_0d[4];
    u8 m_11;
    u8 m_12;
    u8 m_13[3];
    u8 m_16;
    u8 m_17;
    u8 m_18;
};
