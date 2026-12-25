//@flags: fpreg
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_0011DA70.h"
#include "main/sub_main_00111AF4.h"
#include "main/sub_main_0014D580.h"
//! 0x00363334 sub_main_00363334
static inline void Play(Unk_main_vtable_005DE89C *l, s32 id, s32 k) {
    if (sub_main_0016B670(l, id) != 0) sub_main_0011DA70(l, id, k);
}
static inline void Rewind(Unk_main_vtable_005DE89C *l, s32 id) {
    if (sub_main_0016B670(l, id) != 0) sub_main_00111AF4(l, id, 0.0f);
}
extern "C" void sub_main_00363334(Unk_main_LytHolder *self, s32 row, s32 id, s32 on) {
    Unk_main_vtable_005DE89C *l = self->m_rows[row].m_pane;
    if (on != 0) {
        Play(l, id, 0);
        Rewind(self->m_rows[row].m_pane, id);
    } else {
        if (sub_main_0016B670(l, id) != 0) sub_main_0014D580(l, id);
    }
}
