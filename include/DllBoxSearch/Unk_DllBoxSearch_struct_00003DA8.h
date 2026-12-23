#ifndef INCLUDE_UNK_DLLBOXSEARCH_STRUCT_00003DA8_H
#define INCLUDE_UNK_DLLBOXSEARCH_STRUCT_00003DA8_H
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_00002D8C.h"
struct Unk_DllBoxSearch_PaneHolder_00003DA8 {
    u8 unk_0[0x14];
    void *m_14;
};
struct Unk_DllBoxSearch_Work_00003DA8 {
    Unk_DllBoxSearch_struct_00002D8C *m_0;
    Unk_DllBoxSearch_PaneHolder_00003DA8 *m_4;
    u8 unk_8[0x1C];
    f32 m_24;
    u8 m_28;
    u8 unk_29;
    u8 m_2a;
    s8 m_2b;
};
struct Unk_DllBoxSearch_struct_00003DA8 {
    u8 unk_0[0x28];
    Unk_DllBoxSearch_Work_00003DA8 *m_28;
};
#endif
