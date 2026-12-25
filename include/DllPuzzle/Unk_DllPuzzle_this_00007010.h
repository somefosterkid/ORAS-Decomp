// g6t4999: the objects DllPuzzle 00007010 and 00009534 work on; names are guesses, offsets the game's
#ifndef INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_THIS_00007010_H
#define INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_THIS_00007010_H

#include "types.h"

struct Unk_main_Heap;
struct Unk_main_0039DE78Obj;
struct Unk_DllPuzzle_Setup;
struct Unk_Env_00382CA4;
struct Unk_Res_00382CA4;
struct Unk_Pane_00382CA4;

struct Unk_DllPuzzle_this_00007010 {
    u8 unk_0[0x4];
    Unk_DllPuzzle_Setup *m_4;
    u8 m_8;
    u8 unk_9[0x7];
    Unk_main_0039DE78Obj *m_10;
    u32 m_14;
    u32 m_18;
    s32 m_1c;
    u8 m_20;
};

struct Unk_DllPuzzle_this_00009534 {
    Unk_main_Heap *m_0;
    u8 unk_4[0x4];
    Unk_Env_00382CA4 *m_8;
    Unk_Res_00382CA4 *m_c;
    u8 unk_10[0x2c];
    Unk_Pane_00382CA4 *m_3c;
};

#endif
