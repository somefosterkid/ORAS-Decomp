//@flags: fpreg
//! DllUSSecretBase:0x0000E3CC sub_DllUSSecretBase_0000E3CC
#include "types.h"
#include "DllUSSecretBase/SecretBaseMyBaseSelector.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000440.h"

extern "C" s32 sub_DllUSSecretBase_0000E3CC(SecretBaseMyBaseSelector *self) {
    SBGoodsObj *p = self->m_4;
    if (p == 0) {
        return 0;
    }
    if (sub_DllUSSecretBase_00000440(p->m_4->m_4) == 0) {
        return 0;
    }
    SBSelectorSlot *e = self->m_14;
    for (u32 i = 0; i < self->m_140; i++) {
        if (sub_DllUSSecretBase_00000440(e->m_8->m_4->m_4) == 0) {
            return 0;
        }
        e++;
    }
    return 1;
}
