#ifndef INCLUDE_DLLNUTS_UNK_DLLNUTS_ELEM506C_H
#define INCLUDE_DLLNUTS_UNK_DLLNUTS_ELEM506C_H
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005E0EF0.h"
// One row of a table of 0x2c-byte rows (DllNuts:0x0000506C). Names are ours; the offsets are the game's.
struct Unk_DllNuts_Elem506C {
    s32 m_0;        // flag: DllNuts:0x0000506C reads it as the +0x2c word of the row before this one
    u8 unk_4[0x8];
    Unk_main_vtable_005E0EF0 *m_C;  // handle passed to sub_DllNuts_000003E8
    u8 unk_10[0x4];
    Vec3 m_14;      // source position
    Vec3 m_20;      // position the copy writes
};
#endif
