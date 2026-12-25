//@flags: fpreg
//! 0x003FDEE0 sub_main_003FDEE0
#include "types.h"
#include "main/Unk_sub_main_003FDEE0_Arg0.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_003F92AC.h"
#include "main/sub_main_004E3870.h"

extern "C" bool sub_main_003FDEE0(Unk_sub_main_003FDEE0_Arg0 *self, u32 state, s32 id, s16 a, s8 b) {
    s32 i = self->Find(id);
    if (i != 12) {
        Unk_sub_main_003FDEE0_Entry *e = &self->m_8[i];
        Unk_MoveModel_004E3FCC *p = sub_main_004E3870(self->m_0, e->m_4);
        if (p == 0) {
            sub_00126174(0, 0, 0);
            return false;
        }
        if (!sub_main_003F92AC(p)) return false;
        return e->Lock(state, a, b);
    }
    return false;
}

