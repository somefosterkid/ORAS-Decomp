//@flags: fpreg
//! DllTrainerCase:0x0000134C sub_DllTrainerCase_0000134C
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_Entry4048.h"
#include "DllTrainerCase/sub_DllTrainerCase_000002E8.h"
#include "DllTrainerCase/sub_DllTrainerCase_000002F0.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000238.h"
#include "DllTrainerCase/sub_DllTrainerCase_000002F8.h"
#include "DllTrainerCase/sub_DllTrainerCase_000001B8.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000300.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000308.h"

extern Unk_DllTrainerCase_Entry4048 data_DllTrainerCase_00004048[];

extern "C" void sub_DllTrainerCase_0000134C(Unk_DllTrainerCase_vtable_00004698 *param_1) {
    Unk_DllTrainerCase_Entry4048 *iVar1;
    Unk_TC134C_Layout *uVar2;
    Unk_TC134C_Pane *iVar3;
    int iVar4;
    u8 auStack_98[120];

    sub_DllTrainerCase_000002E8(auStack_98, param_1->m_74->m_4, 0xa0, 1);
    iVar1 = data_DllTrainerCase_00004048;
    iVar4 = 0;
    do {
        Unk_DllTrainerCase_Heaps *v_74 = param_1->m_74;
        sub_DllTrainerCase_000002F0(param_1->m_18c, v_74->m_4, iVar4, 0xa0, iVar1[iVar4].m_20, 1);
        uVar2 = sub_DllTrainerCase_00000238(param_1, 0);
        {
            Unk_TC134C_Pane *rc = sub_DllTrainerCase_000002F8(uVar2, iVar1[iVar4].m_8);
            iVar3 = rc;
        }
        if (iVar3 == 0) {
            sub_DllTrainerCase_000001B8(0, 0, 0);
        }
        sub_DllTrainerCase_00000300(param_1->m_18c, iVar4, iVar3, 0, 0);
        uVar2 = sub_DllTrainerCase_00000238(param_1, 0);
        iVar3 = sub_DllTrainerCase_000002F8(uVar2, iVar1[iVar4].m_4);
        if (iVar3 == 0) {
            sub_DllTrainerCase_000001B8(0, 0, 0);
        }
        sub_DllTrainerCase_00000300(param_1->m_18c, iVar4, iVar3, 0, 0);
        iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
    sub_DllTrainerCase_00000308(auStack_98);
}
