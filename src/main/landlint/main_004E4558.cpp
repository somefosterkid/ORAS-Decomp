//! 0x004E4558 sub_main_004E4558
#include "types.h"
#include "main/Unk_004E43CC.h"
#include "main/sub_main_004E3870.h"
#include "main/sub_main_004E41CC.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_Holder_004E4558.h"

extern "C" s32 sub_main_004E4558(Unk_main_Holder_004E4558 *self) {
    Unk_004E43CC *table = self->m_2c;
    s32 i = 0;
    do {
        const Unk_004E43CC_Entry &e = table->m_8[i];  // needed for the match
        if (!e.m_0 && !e.m_1) {
            if (e.m_2) {
                Unk_MoveModel_004E3FCC *model = sub_main_004E3870(table->m_0, e.m_4);
                if (model != 0) {
                    if (sub_main_004E41CC(model) == 0) {
                        return 0;
                    }
                } else {
                    sub_00126174(0, 0, 0);
                }
            }
        }
        i += 1;
    } while (i < 0xC);
    return 1;
}
