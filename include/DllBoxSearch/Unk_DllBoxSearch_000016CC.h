#ifndef INCLUDE_UNK_DLLBOXSEARCH_000016CC_H
#define INCLUDE_UNK_DLLBOXSEARCH_000016CC_H
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_00002D8C.h"
struct Unk_DllBoxSearch_000016CC_Views {
    u8 unk_0[0x10];
    void *m_10;  // +0x10
    void *m_14;  // +0x14
};
struct Unk_DllBoxSearch_000016CC_Work {
    Unk_DllBoxSearch_struct_00002D8C *m_0;
    Unk_DllBoxSearch_000016CC_Views *m_4;
    u8 unk_8[0x1C];
    f32 m_24;  // +0x24
    u8 m_28;   // +0x28
    u8 unk_29[0x13];
    u16 m_3c;  // +0x3c
    u16 m_3e;  // +0x3e
};
struct Unk_DllBoxSearch_000016CC_Self {
    u8 unk_0[0x28];
    Unk_DllBoxSearch_000016CC_Work *m_28;
};
#endif
