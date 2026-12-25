#ifndef INCLUDE_DLLWAZAOBOE_UNK_DLLWAZAOBOE_STRUCT_00004E48_H
#define INCLUDE_DLLWAZAOBOE_UNK_DLLWAZAOBOE_STRUCT_00004E48_H
#include "types.h"
struct Unk_main_Heap;
struct Unk_DllBattle_vtable_000E5E8C_Part;
struct Unk_DllField_LytSys;
struct FieldAnimTarget;
// the layout set-up of the screen (names are guesses, the offsets are the game's)
struct Unk_DllWazaOboe_struct_00004E48 {
    u8 unk_0[4];
    Unk_main_Heap *m_4;
    u8 unk_8[8];
    Unk_DllBattle_vtable_000E5E8C_Part *m_10;
    Unk_DllField_LytSys *m_14;
    u8 unk_18[0xc];
    FieldAnimTarget *m_24;
    u32 m_28;
    u32 m_2c[7];
};
#endif
