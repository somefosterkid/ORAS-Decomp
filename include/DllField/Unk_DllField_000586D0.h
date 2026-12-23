#ifndef DLLFIELD_UNK_DLLFIELD_000586D0_H
#define DLLFIELD_UNK_DLLFIELD_000586D0_H
#include "types.h"
struct FieldMoveGrid;
struct Unk_000586D0_Map {
    u8 m_pad0[0x7C];
    FieldMoveGrid *m_7c;
};
struct Unk_000586D0_World {
    u8 m_pad0[0x10C];
    Unk_000586D0_Map *m_10c;
};
struct Unk_000586D0_Holder {
    u8 m_pad0[0x48];
    Unk_000586D0_World *m_48;
};
struct Unk_000586D0_Data {
    u8 m_pad0[0x14];
    s32 m_14;
};
struct Unk_000586D0_Sys {
    u8 m_pad0[0xC];
    Unk_000586D0_Holder *m_0c;
    u8 m_pad10[0x18 - 0x10];
    Unk_000586D0_Data *m_18;
};
struct Unk_000586D0_Pair {
    s32 m_x;
    s32 m_y;
    Unk_000586D0_Pair() {}
    Unk_000586D0_Pair(s32 x, s32 y) : m_x(x), m_y(y) {}
};
struct Unk_000586D0_Obj {
    u8 m_pad0[0x3C];
};
#endif
