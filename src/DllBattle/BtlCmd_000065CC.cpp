//! DllBattle:0x000065CC sub_DllBattle_000065CC
#include "Unk_main_vtable_005DF560.h"
#include "DllBattle/Unk_DllBattle_000065CC.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_000797F8.h"

extern "C" int sub_DllBattle_000065CC(Unk_DllBattle_000065CC *param_1, u32 param_2, u32 param_3) {
    u32 param_2_c = param_2;
    u32 uVar1;
    void *uVar3;
    Unk_main_vtable_005DF560 *pUVar5;
    u32 uVar4 = 0;
    while (uVar4 < param_1->m_bc) {
        pUVar5 = static_cast<Unk_main_vtable_005DF560 *>(param_1->m_b8->get(uVar4));
        if ((uVar1 = sub_DllBattle_0007A934(pUVar5, 0xd)) != 0) {
            if ((((param_1->m_40->m_290 == 0) && ((pUVar5->m_68 & 7) == 0)) &&
                 (uVar1 = sub_DllBattle_0007A934(pUVar5, 0x11), uVar1 != 0x67)) && ((s16)pUVar5->m_12 == 0xe4)) {
                return 5;
            }
            uVar1 = sub_DllBattle_0007A934(pUVar5, 0x11);
            if (uVar1 == 0x32) {
                return 5;
            }
        }
        uVar4 = uVar4 + 1;
    }
    uVar4 = 0;
    while (uVar4 < param_1->m_bc) {
        uVar3 = param_1->m_b8->get(uVar4);
        int iVar2 = sub_DllBattle_000797F8(param_1, uVar3, param_2_c, param_3);
        if (iVar2 != 5) {
            return iVar2;
        }
        uVar4 = uVar4 + 1;
    }
    return 5;
}
