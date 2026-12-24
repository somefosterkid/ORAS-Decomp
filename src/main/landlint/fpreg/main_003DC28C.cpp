//@flags: fpreg
//! 0x003DC28C sub_main_003DC28C
#include "types.h"
#include "main/Unk_main_cueplayer.h"

extern "C" Unk_main_Cue *sub_main_003DC28C(Unk_main_CuePlayer *self, u32 id, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    Unk_sub_main_003FEE80_Arg0 *target = self->m_target;
    Unk_main_Cue *cue = sub_main_0052B284(self->m_pool);
    sub_main_003FE85C(target, id, cue, a2);
    sub_main_003FEE80(target, a3, a4, a5, a6);
    while (id == 0x7D0 || id == 0) {
        sub_00126174(0, 0, 0);
        break;
    }
    cue->m_id = a2;
    cue->m_29 = 1;
    return cue;
}
