#ifndef INCLUDE_UNK_DLLVSDEMO_LISTVIEWDATA_H
#define INCLUDE_UNK_DLLVSDEMO_LISTVIEWDATA_H
#include "types.h"
struct Unk_DllVSDemo_Party;
// object held by PokemonListView at +0x14: only the members the view reads
struct Unk_DllVSDemo_ListViewData {
    u8 unk_0[0x18];
    Unk_DllVSDemo_Party *m_18;
    u8 unk_1C[0x4];
    Unk_DllVSDemo_Party *m_20;
    u8 unk_24[0x4];
    s32 m_28;
};
#endif
