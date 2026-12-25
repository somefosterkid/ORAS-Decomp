//@flags: fpreg
//! 0x003479FC sub_main_003479FC
#include "types.h"
#include "main/sub_main_0014E08C.h"
#include "Unk_Grid_003479FC.h"
#include "Unk_KeyForward_00580400.h"

extern "C" void sub_main_003479FC(Unk_Grid_003479FC* g, u32 x, u32 y, Unk_main_vtable_005DE3BC *a) {
    u32 xc = x;
    u32 yc = y;
    if (g->m_14 <= xc) { sub_00126174(0, 0, 0); }
    if (g->m_18 <= yc) { sub_00126174(0, 0, 0); }
    u32 i = g->m_14 * yc + xc; sub_main_0014E08C(g->m_20[i].m_14, a);
}
