//@flags: O2
//! DllSparring:0x000059C4 sub_DllSparring_000059C4
#include "types.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/SparringMarkerBoard.h"
#include "DllSparring/sub_DllSparring_0000AF50.h"
#include "DllSparring/sub_DllSparring_0000AA5C.h"
#include "DllSparring/sub_DllSparring_00011A0C.h"
extern "C" s32 sub_DllSparring_000059C4(SparringPlayState *self) {
    SparringPlayer &player = self->m_player;  // needed for the match
    if (static_cast<SparringEnemy *>(sub_DllSparring_0000AF50(player.m_actors, 1, 0))->m_4 == 5) {
        return 9;
    }
    player.m_lost = false;
    self->m_208 = false;
    if (sub_DllSparring_0000AEC4(self->m_counts, 1, self->m_player.m_index)) {
        sub_DllSparring_0000AA5C(self->m_counts, 1, 0, self->m_player.m_index);
    }
    sub_DllSparring_00011A0C(self->m_188);
    self->m_2b8 = 0;
    s32 next = 0xA;
    int kHeld4 = 4;
    s32 ret = kHeld4;  // needed for the match
    sub_DllSparring_000002B0(2, 0, 8, 0);
    self->m_c = next;
    return ret;
}
