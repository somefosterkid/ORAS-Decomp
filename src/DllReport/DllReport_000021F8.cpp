//@flags: fpreg
//! DllReport:0x000021F8 sub_DllReport_000021F8
#include "types.h"
#include "DllReport/Unk_DllReportVtable_000041EC.h"
#include "DllBattleMatch/Unk_DllBattleMatch_Ctx.h"
#include "main/Unk_main_FieldHolder.h"
#include "DllReport/sub_DllReport_000002F0.h"
#include "DllReport/sub_DllReport_00000568.h"
#include "DllReport/sub_DllReport_00000570.h"
#include "DllReport/sub_DllReport_00000578.h"

extern "C" void sub_DllReport_000021F8(Unk_DllReportVtable_000041EC *self, u32 a1, u32 count, const Unk_DllBattleMatch_PglPoke *pokes)
{
    self->m_94 = count;
    if (count) {
        u8 *save = static_cast<Unk_DllBattleMatch_Res *>(self->m_8)->m_0->m_1fde0;
        for (u8 i = 0; i < count; i++) {
            if (!sub_DllReport_00000568(save, pokes[i].m_0, pokes[i].m_2)) {
                self->m_94--;
            }
        }
    }
    sub_DllReport_00000570((*sub_DllReport_000002F0()->m_1c.m_00)->m_1fde0);
    sub_DllReport_00000578(self->m_a8);
    self->m_74 = 1;
}
