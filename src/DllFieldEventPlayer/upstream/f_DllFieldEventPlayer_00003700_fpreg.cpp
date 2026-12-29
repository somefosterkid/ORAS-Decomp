//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventPlayer/unsorted/f_DllFieldEventPlayer_00003700.cpp
// file: src/main/unsorted/f_DllFieldEventPlayer_00003700__DllFieldEventPlayer_0x00003700.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "DllFieldEventPlayer/upstream/f_DllFieldEventPlayer_00003700_classes.h"

//! DllFieldEventPlayer:0x00003700 f_DllFieldEventPlayer_00003700
extern "C" u32 f_DllFieldEventPlayer_000001D8(void*);
static inline void Turn(Unk_RideEvent* self, u32 found, u8 direction, u32 mask) {
    if ((found & ~mask) == 0) {
        self->m_direction = direction;
    } else {
        self->m_direction = 8;
    }
}

extern "C" void f_DllFieldEventPlayer_00003700(Unk_RideEvent* self, void* player, u8 direction, u32 mask) {
    self->m_player = player;
    Turn(self, f_DllFieldEventPlayer_000001D8(player), direction, mask);
}

