//! 0x003FDFC4 sub_main_003FDFC4
#include "types.h"
#include "main/Unk_sub_main_003FDEE0_Arg0.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_004E3870.h"
extern "C" s32 sub_main_003F4C7C(Unk_MoveModel_004E3FCC *, int);
#include "main/sub_main_004E41CC.h"

extern "C" bool sub_main_003FDFC4(Unk_sub_main_003FDEE0_Arg0 *self, s32 id) {
    s32 i = self->Find(id);
    if (i != 12) {
        const Unk_sub_main_003FDEE0_Entry &e = self->m_8[i];
        Unk_MoveModel_004E3FCC *p = sub_main_004E3870(self->m_0, e.m_4);
        if (p == 0) {
            sub_00126174(0, 0, 0);
        } else if (sub_main_004E41CC(p)) {
            sub_main_003F4C7C(p, 8);
        } else {
            return false;
        }
    }
    return true;
}
