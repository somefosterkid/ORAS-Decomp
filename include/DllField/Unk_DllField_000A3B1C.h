#ifndef DLLFIELD_UNK_DLLFIELD_000A3B1C_H
#define DLLFIELD_UNK_DLLFIELD_000A3B1C_H
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
// Argument layouts of DllField:0x000A3B1C; only the offsets it touches are known.
struct Unk_DllField_A3B1C_Pos {
    u8 unk_0[8];
    u16 m_8;
};
struct Unk_DllField_A3B1C_Ctx {
    u8 unk_0[0x10C];
    FieldMoveMapData *m_10C;
};
#endif
