//@flags: fpreg
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_0011DA9C.h"
//! 0x00363238 sub_main_00363238
extern "C" void sub_main_00363238(Unk_main_LytHolder *self, s32 row, s32 a2, s32 a3) {
    Unk_main_vtable_005DE89C *layout = self->m_rows[row].m_pane;
    s32 id = a2;  // needed for the match
    s32 k = a3;  // needed for the match
    if (sub_main_0016B670(layout, id) == 0) {
        sub_main_0011DA9C(layout, id, k);
    }
}
