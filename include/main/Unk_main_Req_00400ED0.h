#pragma once
#include "types.h"

// first request block of sub_main_00400ED0 (filled by sub_main_003FB594)
struct Unk_main_ReqA_00400ED0
{
    u8 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    u16 m_14;
    u16 m_16;
    s32 m_18;
    u16 m_1c;
};

// second request block of sub_main_00400ED0 (read by sub_main_0036DFA4)
struct Unk_main_ReqB_00400ED0
{
    u8 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    s32 m_10;
    s32 m_14;
    union { s32 m_18; f32 m_18f; };
    s32 m_1c;
    s32 m_20;
};
