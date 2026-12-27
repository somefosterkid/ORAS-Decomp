//@flags: fpreg
//~ DllSparring:0x00008E78 sub_DllSparring_00008E78
#include "types.h"
#include "DllSparring/SparringMarkerBoard.h"

extern "C" void sub_DllSparring_00008E78(SparringMarkerBoard *board, s32 set, s32 index, s32 alt, s32 frames) {
    if (sub_DllSparring_0000AEC4(board->m_actors, 1, set)) {
        SparringScreen *screen = board->m_screen;
        sub_DllSparring_00000228(screen->m_layout, 0, index + 0x78, 0);
        sub_DllSparring_00000230(screen->m_layout, 0, (alt ? 0xA8 : 0x88) + index, 1, 1);
        Vec3Ret found = sub_DllSparring_00000468(screen->m_layout, 0, data_DllSparring_0001855C[index]);
        Vec3 position = found;
        sub_DllSparring_00000470(screen->m_layout, 0, data_DllSparring_0001857C[index], &position);
        sub_DllSparring_00000230(screen->m_layout, 0, index + 0xC0, 0, 1);
        sub_DllSparring_000002C0(screen->m_layout, 0, index + 0xC0, (f32)(frames - 0xC));
        sub_DllSparring_00000230(screen->m_layout, 0, index + 0xC8, 1, 1);
    }
    board->m_sets[set].m_markers[index].m_closing = true;
}
