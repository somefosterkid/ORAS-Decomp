//! DllUSSecretBase:0x000075C8 sub_DllUSSecretBase_000075C8
#include "types.h"
#include "DllUSSecretBase/SecretBaseGoodsSwitch.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000075EC.h"

extern "C" void sub_DllUSSecretBase_000075C8(Unk_DllUSSecretBase_vtable_00012EE4 *self, s32 value, Unk_SBGoodsSwitch *sw) {
    u16 *f = &sw->m_4->m_8;
    *f = *f == 0;
    sub_DllUSSecretBase_000075EC(self, (u8)*f, sw->m_8);
}
