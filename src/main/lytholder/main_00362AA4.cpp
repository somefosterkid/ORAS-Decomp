//@flags: O2
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_004C8CE0.h"
#include "main/sub_main_00419650.h"
//! 0x00362AA4 sub_main_00362AA4
extern "C" void sub_main_00362AA4(Unk_main_LytHolder *self, s32 row, s32 id, Unk_main_vtable_005DE3BC *text) {
    s32 id2 = id;  // needed for the match
    s32 pane = sub_main_004C8CE0(self->m_rows[row].m_pane, id2);
    if (pane != 0) {
        sub_main_00419650(pane, text, -1);
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
