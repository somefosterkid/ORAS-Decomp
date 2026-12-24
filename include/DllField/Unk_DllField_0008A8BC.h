#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0008A8BC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0008A8BC_H
#include "types.h"
#include "DllField/FieldMoveCtrl.h"

struct Unk_0008A8BC_Info {
    u8 pad_0[0x20];
    void *m_20;
};

struct Unk_0008A8BC_Holder {
    u8 pad_0[0x1c];
    Unk_0008A8BC_Info *m_1c;
};

struct Unk_0008A8BC_Self {
    u8 pad_0[0x60];
    Unk_0008A8BC_Holder *m_60;
    u8 pad_64[0x10c - 0x64];
    FieldMoveMapData *m_10c;
};

// filled by sub_DllField_0008F0B4; only m_4 (a height) is read here
struct Unk_0008A8BC_Point {
    f32 m_0;
    f32 m_4;
    u8 pad_8[0x34 - 8];
};

#endif
