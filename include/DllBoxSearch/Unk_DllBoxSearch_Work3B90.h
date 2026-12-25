// DllBoxSearch: the request work behind +0x28 of the menu object handled at 0x00003B90. Names by offset.
#ifndef DLLBOXSEARCH_UNK_WORK3B90_H
#define DLLBOXSEARCH_UNK_WORK3B90_H
#include "types.h"
struct Unk_DllBoxSearch_Owner3B90 {
    u32 m_0;
    void *m_4;
};
struct Unk_DllBoxSearch_Work3B90 {
    Unk_DllBoxSearch_Owner3B90 *m_0;
    u8 unk_4[0x24];
    u8 m_28;
    u8 unk_29[3];
    u32 m_2c;
    void *m_30;
};
// what +0x4 of the menu object points at
struct Unk_DllBoxSearch_Flag3B90 {
    u32 m_0;
    u32 m_4;
};
#endif
