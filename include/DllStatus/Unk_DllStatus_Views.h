#ifndef INCLUDE_DLLSTATUS_UNK_DLLSTATUS_VIEWS_H
#define INCLUDE_DLLSTATUS_UNK_DLLSTATUS_VIEWS_H

#include "types.h"

// eight floats and two words, copied as one setting
struct Unk_DllStatus_Setting {
    f32 m_0[8];
    u32 m_20[2];
};
struct Unk_DllStatus_SettingOwner {
    u8 unk_0[0x20];
    Unk_DllStatus_Setting m_20;
};

#endif
