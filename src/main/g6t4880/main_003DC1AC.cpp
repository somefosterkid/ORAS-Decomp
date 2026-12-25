//! 0x003DC1AC sub_main_003DC1AC
#include "types.h"
#include "main/Unk_main_Batch3DC.h"
#include "main/Unk_main_cueplayer.h"
#include "main/sub_main_0040025C.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" Unk_main_Cue *sub_main_003DC1AC(Unk_main_003DC1AC_Obj *self, s32 id, s32 value) {
    Unk_sub_main_003FEE80_Arg0 *player = self->m_54;
    Unk_main_Cue *cue = sub_main_0052B284(self->m_18);
    sub_main_003FE85C(player, id, cue, 0);
    sub_main_0040025C(player, value);
    while (id == 0x7D0 || id == 0) {
        sub_00126174(0, 0, 0);
        break;
    }
    return cue;
}
