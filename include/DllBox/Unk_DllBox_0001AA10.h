#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_0001AA10_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_0001AA10_H
#include "types.h"
// objects used by sub_DllBox_0001AA10 (only the fields it touches are named)
struct Unk_DllBox_0001AA10_Owner {
    u32 m_00;
    void *m_04;
};
struct Unk_DllBox_0001AA10_Selection {
    u8 unk_000[0x4F4];
    u8 m_4F4;   // slot
    u8 m_4F5;   // page
    u8 m_4F6;   // width
    u8 m_4F7;   // height
};
struct Unk_DllBox_0001AA10_Entry {
    void *m_0;
    u32 m_4;
};
#endif
