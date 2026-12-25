//! DllSparring:0x000091B8 sub_DllSparring_000091B8
#include "types.h"
#include "DllSparring/SparringMarkerBoard.h"
extern "C" void sub_DllSparring_000091B8(SparringMarkerBoard *self, s32 index, s32 kind) {
    s32 set = index;  // needed for the match
    s32 marker = kind;  // needed for the match

    if (sub_DllSparring_0000AEC4(self->m_actors, 1, set)) {
        sub_DllSparring_000002E8(self->m_screen->m_layout, 0, data_DllSparring_000185B8[marker], 0);
    }
    self->m_6e0[set] = false;
    self->m_sets[set].m_circles[marker].m_0 = 0;
}
