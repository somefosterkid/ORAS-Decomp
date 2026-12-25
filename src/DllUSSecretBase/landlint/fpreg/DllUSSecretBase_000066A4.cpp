//@flags: fpreg
//! DllUSSecretBase:0x000066A4 sub_DllUSSecretBase_000066A4
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00013184.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/Unk_SBHandler.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
extern "C" void sub_DllUSSecretBase_000066A4(Unk_DllUSSecretBase_vtable_00013184 *self, Unk_SBEvent *ev) {
    if (ev->m_flag0F == 0) {
        ev->m_sub->m_kind = self->m_56;
        if (self->m_56 != 0) {
            self->m_54 = 0;
            sub_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
            u32 count = 0;
            do {
                Unk_DllUSSecretBase_vtable_00012FA4_44 *object = self->m_44;
                Unk_DllUSSecretBase_vtable_00012FA4_44 *object2 = object;  // needed for the match
                object2->m_0->m_e8(object2, count);
                object->m_0->m_cc(object, count);
                count += 1;
            } while (count < 3U);
        }
    }
}
