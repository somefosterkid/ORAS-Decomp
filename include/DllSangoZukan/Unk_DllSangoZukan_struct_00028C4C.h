// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_DllSangoZukan_00028C4C); 32-bit layout: at least 0x78 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_00028C4C_H
#define INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_00028C4C_H

#include "types.h"

struct Unk_DllSangoZukan_struct_00028C4C_Loader {
    virtual ~Unk_DllSangoZukan_struct_00028C4C_Loader();
};

struct Unk_DllSangoZukan_struct_00028C4C {
    void *m_0;  // +0x0, classgrow: game access sites
    u8 unk_4[0x2c];
    u8 m_30;
    u8 unk_31[0x1f];
    void *m_50;  // +0x50, the four loaders the step function deletes
    void *m_54;
    Unk_DllSangoZukan_struct_00028C4C_Loader *m_58;
    void *m_5c[5];
    s32 m_70;
    s32 m_74;
};

#endif
