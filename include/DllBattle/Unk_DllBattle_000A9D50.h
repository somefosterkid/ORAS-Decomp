#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000A9D50_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000A9D50_H

#include "types.h"

// the command packet DllBattle:000A9D50 hands to the handler of its number
struct Unk_DllBattle_000A9D50_Cmd {
    u32 unk_0;
    void *m_ctx;
    u32 m_cmd;
    u8 m_data[4];
};

typedef s32 (*Unk_DllBattle_000A9D50_Fn)(void *ctx, u8 *data);
extern Unk_DllBattle_000A9D50_Fn data_DllBattle_000DC834[];

#endif
