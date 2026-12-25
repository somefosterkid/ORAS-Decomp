//! 0x0012CA60 sub_main_0012CA60
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAD6C.h"
#include "main/Unk_main_g6t4796.h"
#include "main/sub_main_00163F24.h"
#include "main/sub_main_0010F3C4.h"
#include "main/sub_main_0013EBCC.h"
#include "main/sub_main_0010F394.h"
extern "C" void sub_main_0012CA60(Unk_main_0012CA60_Self *param_1,u32 param_2,int param_3)
{
    Unk_main_vtable_005DAD6C *pUVar1;
    int iVar2;
    Unk_main_0010F394_Obj *piVar3;
    if (param_1->m_0 != '\0') {
        if ((param_1->m_1b4 != '\0') && (pUVar1 = sub_main_00163F24(), pUVar1 != 0)) {
            if (param_3 != 0) { sub_main_0010F3C4(pUVar1, -1, 0); } else { sub_main_0010F3C4(pUVar1, param_2, 0); }
        }
        if (((param_1->m_1 != '\0') && (param_1->m_2 == '\0')) && ((param_1->m_138 == 0 || (iVar2 = sub_main_0013EBCC(param_1->m_138), iVar2 == 0)))) {
            if (param_1->m_1bc != 0) {
                param_1->m_1bc->vf2();
            }
            param_1->m_2 = '\x01';
        }
        piVar3 = sub_main_0010F394();
        if (piVar3 != 0) {
            Unk_main_0010F394_Result apiStack_20 = piVar3->vf5();
            if (((bool) ((apiStack_20.m_0 & 0x80000000) != 0)) && param_1->m_1bc != 0) {
                param_1->m_1bc->vf1(&apiStack_20);
            }
        }
    }
    return;
}
