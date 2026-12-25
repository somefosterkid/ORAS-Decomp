//! DllUSSecretBase:0x00005B30 sub_DllUSSecretBase_00005B30
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/Unk_SBHandler.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
static inline void Call(Unk_DllUSSecretBase_vtable_00012FA4_44 *o, u32 i) {
    o->m_0->m_e8(o, i);
    o->m_0->m_cc(o, i);
}
extern "C" void sub_DllUSSecretBase_00005B30(Unk_DllUSSecretBase_vtable_00012344 *self, int unused_g6, Unk_SBEvent *ev) {
    u16 value;
    u32 count;
    sub_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
    value = ev->m_sub->m_kind ^ 1;
    ev->m_sub->m_kind = value;
    if (value != 0) {
        count = 0;
        do {
            Call(self->m_44, count);
            count += 1;
        } while (count < 3U);
    }
}
