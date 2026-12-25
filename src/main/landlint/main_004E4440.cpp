//! 0x004E4440 sub_main_004E4440
#include "types.h"
#include "main/Unk_004E43CC.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_004E3870.h"
#include "main/sub_main_003F92AC.h"
#include "main/sub_main_004E41CC.h"

extern "C" s32 sub_main_004E4440(Unk_004E43CC *p, s32 id) {
    s32 i = p->FindIndex(id);
    if (i != 12) {
        Unk_004E43CC_Entry &e = p->m_8[i];  // needed for the match
        if (!e.m_8) {
        Unk_MoveModel_004E3FCC *o = sub_main_004E3870(p->m_0, e.m_4);
        if (o != 0) {
            return sub_main_003F92AC(o) && sub_main_004E41CC(o);
        }
        sub_00126174(0, 0, 0);
        } else {
            return 0;
        }
    }
    return 1;
}
