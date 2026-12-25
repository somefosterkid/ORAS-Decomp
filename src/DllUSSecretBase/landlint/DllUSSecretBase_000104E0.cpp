//! DllUSSecretBase:0x000104E0 sub_DllUSSecretBase_000104E0
#include "types.h"
#include "DllUSSecretBase/SecretBaseEvent.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_54.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000758.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000008B8.h"

extern "C" u32 sub_DllUSSecretBase_000104E0(Unk_DllUSSecretBase_vtable_00012FA4 *self, u32 x, u32 z) {
    Unk_DllUSSecretBase_vtable_00012FA4_54 *p = self->m_54;
    if (p != 0) {
        if (sub_DllUSSecretBase_00000758(&p->m_60->m_1C->m_0->m_20400) == 0 && self->m_dc == 0) {
            u16 left = self->m_3a;
            if (left <= x && x < (u32)(left + self->m_3e)) {
                u16 top = self->m_3c;
                if (z >= top && (u32)(top + self->m_40) > z) {
                    return sub_DllUSSecretBase_000008B8(self->m_4);
                }
            }
        }
        return 0;
    }
    return 0;
}
