//! 0x0045BB5C sub_main_0045BB5C
#include "types.h"
#include "Unk_main_vtable_005E075C.h"
#include "main/sub_main_003016E0.h"
extern "C" void sub_main_0045BB5C(Unk_main_vtable_005E075C *param_1)
{
    Unk_main_vtable_005E075C *param_1_c14 = param_1;
    Unk_main_vtable_005E075C *param_1_c14_s = param_1_c14;
    u32 uVar1;
    u32 iVar2;
    u32 iVar3;
    uVar1 = param_1_c14->vf4();
    sub_main_003016E0(&param_1_c14->unk_4,uVar1);
    param_1_c14->m_4c0 = 0;
    param_1_c14->m_4c4 = 0;
    param_1_c14->m_4c8 = 0;
    param_1_c14->m_4cc = 0;
    param_1_c14->m_4d0 = 0;
    int k = 0;
    u32 i = 0;
    do {
        u32 *p = &param_1_c14->m_4D4[k].m_0;
        k++;
        i += 2;
        u32 *q = &param_1_c14->m_4D4[k].m_0;
        k++;
        *p = 0;
        *q = 0;
    } while ((s32)i < 14);
    iVar2 = 0;
    iVar3 = 10;
    do {
        iVar3 = iVar3 + -1;
        param_1_c14_s->m_54C[iVar2].m_0 = 0;
        param_1_c14_s->m_54C[iVar2].m_4 = 0;
        iVar2 = iVar2 + 1;
    } while (iVar3 != 0);
    return;
}
