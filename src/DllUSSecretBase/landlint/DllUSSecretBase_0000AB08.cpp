//! DllUSSecretBase:0x0000AB08 sub_DllUSSecretBase_0000AB08
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00013314.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000590.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000598.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000005A0.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000005A8.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000005B0.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000005B8.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000005C0.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000478.h"

extern "C" void sub_DllUSSecretBase_0000AB08(Unk_DllUSSecretBase_vtable_00013314 *self) {
    if (sub_DllUSSecretBase_00000590(self) == 0) {
        return;
    }
    sub_DllUSSecretBase_00000598(self->m_5c, self->m_84, 0);
    sub_DllUSSecretBase_000005A0(self->m_5c, 0);
    switch (self->m_7c) {
    case 1: {
        f32 value;
        s32 value2;
        Unk_DllUSSecretBase_vtable_00013314_Poly *h = self->m_8c;
        if (h != 0) {
            sub_DllUSSecretBase_000005A8(h, self->m_84, 0);
        }
        f32 value3[4];
        value3[0] = 0.0f;
        value3[1] = 0.0f;
        value3[2] = 0.0f;
        value3[3] = 0.0f;
        sub_DllUSSecretBase_000005B0(self->m_84, 0, 0, 1.0f, &value3[0], 1, 0, 0);
        sub_DllUSSecretBase_000005B8(self->m_88, self->m_84);
        sub_DllUSSecretBase_00000478(self->m_98, &value2, &value);
        if (self->m_cc != 0) {
            sub_DllUSSecretBase_000005C0(self->m_cc, value);
        }
        break;
    }
    case 4: {
        Unk_DllUSSecretBase_vtable_00013314_Poly *h = self->m_90;
        if (h != 0) {
            sub_DllUSSecretBase_000005A8(h, self->m_84, 0);
        }
        break;
    }
    case 0:
    case 2:
    case 3:
        break;
    }
}
