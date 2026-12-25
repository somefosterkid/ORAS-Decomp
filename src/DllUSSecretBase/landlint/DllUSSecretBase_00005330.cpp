//! DllUSSecretBase:0x00005330 sub_DllUSSecretBase_00005330
#include "types.h"
#include "DllUSSecretBase/SecretBaseNotify.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000320.h"

extern "C" void sub_DllUSSecretBase_00005330(Unk_SBNotifyList *self, s32 value, u32 value2) {
    Unk_SBNotifyMsg msg;
    u16 id;
    u32 i;
    Unk_SBNotifyEntry *entry;

    { Unk_SBNotifyEntry *rc = self->m_4; entry = rc; }
    i = 0;
    while (self->m_8 > i) {
        if (entry->m_4 != 0) {
            id = entry->m_2;
            msg.m_0 = self->m_24->m_48;
            msg.m_4 = sub_DllUSSecretBase_00000320(self->m_20, id);
            s32 *m20 = self->m_20;
            msg.m_c = id;
            msg.m_8 = m20;
            msg.m_e = (u8) self->m_14;
            msg.m_f = (u8) value2;
            entry->m_4->m_4->vf18(&msg);
        }
        i += 1;
        entry++;
    }
}
