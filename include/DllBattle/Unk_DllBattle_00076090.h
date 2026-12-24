#ifndef HOIST_UNK_DLLBATTLE_00076090_H
#define HOIST_UNK_DLLBATTLE_00076090_H

#include "types.h"

struct Unk_DllBattle_PokeParam;

// a client's party: six pokemon and how many are set
struct Unk_DllBattle_00076090 {
    Unk_DllBattle_PokeParam *m_arr[6];
    u8 m_count;

    s32 f_DllBattle_00076090(const Unk_DllBattle_PokeParam *value);
};

#endif
