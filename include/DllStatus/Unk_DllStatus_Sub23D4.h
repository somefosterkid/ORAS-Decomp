#ifndef DLLSTATUS_UNK_DLLSTATUS_SUB23D4_H
#define DLLSTATUS_UNK_DLLSTATUS_SUB23D4_H
#include "types.h"

struct Unk_DllStatus_Child8 {
    u32 m_0[7];
};

struct Unk_DllStatus_Child24 {
    u32 m_0;
};

struct Unk_DllStatus_Screen23D4 {
    u32 m_0;
    u32 m_4;
    Unk_DllStatus_Child8 m_8;
    Unk_DllStatus_Child24 m_24;
};

union Unk_DllStatus_StatIds {
    u8 m_id[8];
    u32 m_words[2];
};

struct Unk_DllStatus_StatPanes {
    s32 m_pane[5][3];
};

struct Unk_DllStatus_Rodata10000 {
    u32 m_0[2];
    Unk_DllStatus_StatIds m_8;
};

struct Unk_DllStatus_Rodata10800 {
    u32 m_0[0xCC];
    Unk_DllStatus_StatPanes m_330;
};

struct Unk_DllStatus_Work15530 {
    u32 m_0[8];
    void *m_20;
    u32 m_24;
    u32 m_28;
    s32 m_2C;
    s32 m_30;
};

#endif
