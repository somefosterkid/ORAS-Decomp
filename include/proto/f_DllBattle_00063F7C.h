// the one declaration of f_DllBattle_00063F7C (g6t257 protofix --address DllBattle:00063F7C)
#ifndef INCLUDE_PROTO_F_DLLBATTLE_00063F7C_H
#define INCLUDE_PROTO_F_DLLBATTLE_00063F7C_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

struct Unk_DllBattle_PokeParam;
struct Unk_main_vtable_005DE89C;

// returns the object's PokemonParam: m_4 while m_1b & 0x40 and m_4 is set, else m_0
Unk_main_vtable_005DE89C *f_DllBattle_00063F7C(Unk_DllBattle_PokeParam *a0);

#endif
