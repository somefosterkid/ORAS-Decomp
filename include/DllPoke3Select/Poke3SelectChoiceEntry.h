#ifndef INCLUDE_DLLPOKE3SELECT_POKE3SELECTCHOICEENTRY_H
#define INCLUDE_DLLPOKE3SELECT_POKE3SELECTCHOICEENTRY_H

#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3Select_struct_00002858.h"

// what sub_DllPoke3Select_00002E0C returns: the species and the byte that goes with it
struct Poke3SelectChoiceEntry {
    u16 m_0;
    u8 m_2;
};

extern "C" Poke3SelectChoiceEntry *sub_DllPoke3Select_00002E0C(Unk_DllPoke3Select_struct_00002858 *choice, u32 i);

#endif
