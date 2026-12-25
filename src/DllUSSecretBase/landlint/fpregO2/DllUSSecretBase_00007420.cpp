//@flags: fpregO2
//! DllUSSecretBase:0x00007420 sub_DllUSSecretBase_00007420
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00013004.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/SecretBaseGoodsSwitch.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000488.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"

extern "C" void sub_DllUSSecretBase_00007420(Unk_DllUSSecretBase_vtable_00013004 *self, s32 on, s32 save, Unk_SBGoodsSwitch *sw) {
    u32 i;
    Unk_DllUSSecretBase_vtable_00012FA4_44 *model;
    sub_DllUSSecretBase_00000488(sw->m_8, on);
    if (on != 0) {
        sw->m_4->m_8 = 1;
        sub_DllUSSecretBase_00008290(self, 1, 1, 0, 0);
        model = self->m_44;
        i = 0;
        do {
            model->m_0->m_ec(model, i, 1.0f, 24.0f);
            i = i + 1;
        } while (i < 3);
    } else {
        sw->m_4->m_8 = 0;
        sub_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
    }
    if (save != 0) {
        self->m_54 = on;
    }
}
