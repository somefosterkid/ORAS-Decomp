// The object that drives one nw::gfx::BaseAnimEvaluator (code.bin 0x0039F53C and 0x004CE744..0x004CEB7C; offsets only).
#ifndef UNK_ANIMPLAYER_G6T1190_H
#define UNK_ANIMPLAYER_G6T1190_H
#include "types.h"
#include "Unk_main_vtable_005DB8C8.h"
struct Unk_AnimPlayer_g6t1190 {
    u8 unk_00[0x1d];
    u8 m_State;                          // +0x1d, 1 and 2 = has an evaluator
    u8 unk_1E[0x12];
    Unk_main_vtable_005DB8C8 *m_30;      // +0x30
};
#endif
