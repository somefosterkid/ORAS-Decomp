//! 0x004B2CD4 sub_main_004B2CD4
#include "types.h"
#include "Unk_main_vtable_005DB46C.h"
extern "C" bool sub_main_004B2CD4(Unk_main_vtable_005DB46C *self, s32 member) {
    for (s32 i = 0; i < self->m_10.Size(); i++) {
        Unk_main_vtable_005DB46C *child = self->m_10.m_Elements[i];
        if (child != 0 && child->HasMemberAnim(member)) {
            return true;
        }
    }
    return false;
}
