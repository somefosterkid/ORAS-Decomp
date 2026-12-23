#ifndef UNK_MAIN_0048F16C_H
#define UNK_MAIN_0048F16C_H
#include "types.h"
#include "main/Unk_main_0049A658.h"
// 0x40-byte element of the first range
struct Unk_main_0048F16C_Elem {
    u8 m_0[0x40];
};
struct Unk_main_0048F16C_Obj {
    u8 m_0[0x3C];
    u8 m_3c;
    u16 m_3e;
    u16 m_40;
    u16 m_42;
    u16 m_44;
    u8 m_46[0x36];
    void *m_7c;
    Unk_main_0048F16C_Elem *m_80;
    Unk_main_0049A658_Model *m_84;
    u8 m_88[0xC];
    void **m_94;
};
#endif
