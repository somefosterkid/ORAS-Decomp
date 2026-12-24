//! DllHologramMail:0x0000352C sub_DllHologramMail_0000352C //@flags: O2
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EE4C.h"
extern "C" s32 sub_DllHologramMail_0000352C(Unk_DllHologramMail_vtable_0000EE4C *self, s32 id) {
    switch (id) {
    case 0:
        if (self->m_80) {
            self->m_80->vf2();
        }
        break;
    case 1:
        if (self->m_80) {
            self->m_80->vf1();
        }
        break;
    }
    return 0;
}
