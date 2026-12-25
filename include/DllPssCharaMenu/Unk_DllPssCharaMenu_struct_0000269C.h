#ifndef INCLUDE_DLLPSSCHARAMENU_UNK_DLLPSSCHARAMENU_STRUCT_0000269C_H
#define INCLUDE_DLLPSSCHARAMENU_UNK_DLLPSSCHARAMENU_STRUCT_0000269C_H

#include "types.h"

struct Unk_main_vtable_005DCC80_Target;

// the object sub_DllPssCharaMenu_0000269C reads: its fields are the game's offsets, names are guesses
struct Unk_DllPssCharaMenu_struct_0000269C {
    u8 unk_0[0x58];
    void *m_58;  // read by sub_DllPssCharaMenu_0000269C, passed as the parameter of sub_DllPssCharaMenu_000004A8
    Unk_main_vtable_005DCC80_Target *m_5C;  // passed as the target of sub_DllPssCharaMenu_000004A8
};

#endif
