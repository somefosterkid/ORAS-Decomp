#ifndef UNK_MAIN_SCENETASK_H
#define UNK_MAIN_SCENETASK_H
#include "types.h"

// Layouts are guesses: only the offsets are the game's.
struct Unk_SceneGfx;

struct Unk_SceneState {
    u8 m_000[0x23C];
    u8 m_23c;
    u8 m_23d[0x37];
    Unk_SceneGfx* m_274;
};

struct Unk_main_SceneTask {
    u32 m_00;
    Unk_SceneState* m_04;
};
#endif
