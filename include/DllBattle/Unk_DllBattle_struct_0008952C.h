#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_0008952C_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_0008952C_H
#include "types.h"
#include "Vec3.h"
struct Unk_sub_DllBattle_0005AD04_Arg0;
// the fields of the script effect object that the move command 0x0008952C touches
struct Unk_DllBattle_struct_0008952C {
    u8 m_pad0[0x194];
    Unk_sub_DllBattle_0005AD04_Arg0 *m_194;
    u8 m_pad198[0x208 - 0x198];
    Vec3 m_208;
    u8 m_pad214[0x238 - 0x214];
    Vec3 m_238;
    u8 m_pad244[0x250 - 0x244];
    u8 m_250;
};
#endif
