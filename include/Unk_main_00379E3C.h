// The object whose layers code.bin 0x00379E3C rescales (class unknown; offsets only).
#ifndef UNK_MAIN_00379E3C_H
#define UNK_MAIN_00379E3C_H
#include "types.h"
#include "Unk_SceneHolder.h"

struct Unk_main_00379E3C {
    u8 unk_000[0x180];
    Unk_SceneHolder *m_180[6][3];   // +0x180
    u8 unk_1C8[0xc];
    f32 m_1d4;                      // +0x1d4
};
#endif
