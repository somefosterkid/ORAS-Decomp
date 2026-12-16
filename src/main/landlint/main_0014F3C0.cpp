//! 0x0014F3C0 sub_main_0014F3C0
#include "types.h"
#include "main/sub_main_0014F3DC.h"
#include "main/Unk_main_0014F3C0.h"

// clamps the third argument to 3 and goes on into sub_main_0014F3DC (the game's code falls through into it)
extern "C" s32 sub_main_0014F3C0(Unk_main_0014F3C0 *p, u32 a1, s32 a2) {
    if ((u32)a2 > 3U) {
        return sub_main_0014F3DC(p->m_C, a1, 3);
    }
    return sub_main_0014F3DC(p->m_C, a1, a2);
}
