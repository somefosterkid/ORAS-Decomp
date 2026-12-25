#ifndef MAIN_UNK_MAIN_CUEPLAYER_H
#define MAIN_UNK_MAIN_CUEPLAYER_H

#include "types.h"

// The starters at 0x003DC114 / 0x003DC28C / 0x003DC32C: they take an entry of a pool, bind it to a player
// and request an id on it. Names are guesses, offsets are the game's.
struct Unk_main_Cue {
    u8 m_00[0x1c];
    u8 m_1c;
    u8 m_1d[7];
    u32 m_id;      // +0x24
    s8 m_28;
    u8 m_29;
};

struct Unk_sub_main_003FEE80_Arg0;

struct Unk_main_CuePlayer {
    u8 m_00[0x18];
    void *m_pool;  // +0x18
    struct Unk_DllField_000245F8_Link *m_1c;  // +0x1c
    u8 m_20[0x28];
    class FieldMgr48 *m_48;  // +0x48
    u8 m_4c[8];
    Unk_sub_main_003FEE80_Arg0 *m_target;  // +0x54
};

extern "C" Unk_main_Cue *sub_main_0052B284(void *pool);
extern "C" void sub_main_003FE85C(Unk_sub_main_003FEE80_Arg0 *target, u32 id, Unk_main_Cue *cue, u32 a);
extern "C" void sub_main_003FEE80(Unk_sub_main_003FEE80_Arg0 *target, u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_00126174(s32 a, s32 b, s32 c);  // return-only (inlined by the linker)

#endif
