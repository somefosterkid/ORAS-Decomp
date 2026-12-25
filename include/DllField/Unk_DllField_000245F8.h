#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000245F8_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000245F8_H
#include "types.h"
struct FieldMoveMapData;
struct FieldMoveActor;

struct Unk_DllField_000245F8_Actor {
    u8 pad_0[0x8E8];
    s32 m_8E8;
};
struct Unk_DllField_000245F8_Link {
    u8 pad_0[0x20];
    void *m_20;
};
struct Unk_DllField_000245F8_Mid {
    u8 pad_0[0x1C];
    Unk_DllField_000245F8_Link *m_1C;
};
struct Unk_DllField_000245F8_World {
    u8 pad_0[0x60];
    Unk_DllField_000245F8_Mid *m_60;
    u8 pad_64[0x10C - 0x64];
    FieldMoveMapData *m_10C;
};
struct Unk_DllField_000245F8_State {
    u8 pad_0[0xC];
    FieldMoveActor *m_C;
    u8 pad_10[0x14];
    u8 m_24;
};
struct Unk_DllField_000245F8_Param {
    u8 pad_0[0x28];
    s32 m_28;
};
struct Unk_DllField_000245F8_Self {
    u8 pad_0[8];
    Unk_DllField_000245F8_Param *m_8;
    u8 pad_C[4];
    Unk_DllField_000245F8_World *m_10;
    Unk_DllField_000245F8_State *m_14;
};
#endif
