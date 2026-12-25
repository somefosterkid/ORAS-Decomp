//! DllSangoIntro:0x00004D44 sub_DllSangoIntro_00004D44
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_0000837C.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000408.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000410.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000418.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000420.h"

static s32 sub_DllSangoIntro_00004D44_body(Unk_DllSangoIntro_vtable_0000837C *self, u8 k0) {
    if (self->m_44 != 0) {
        self->m_78->SetShown(false);
    }
    if ((self->m_48 != 0) && (self->m_9c != 0)) {
        Unk_DllSangoIntro_Node *found = sub_DllSangoIntro_00000408(self->m_48);
        Unk_DllSangoIntro_Node *node = found;  // needed for the match
        sub_DllSangoIntro_00000410(node, self->m_8c);
        sub_DllSangoIntro_00000418(node, self->m_98);
        self->m_9c = k0;
    }
    if ((self->m_4c != 0) && (self->m_a4 == 3)) {
        sub_DllSangoIntro_00000420(self->m_a0, sub_DllSangoIntro_00000408(self->m_48), 1, 0x1E);
        self->m_a4 = 2U;
    }
    s32 next = self->m_4 + 1;
    self->m_4 = (u8)((u32)next % 12U);
    return 1;
}

extern "C" s32 sub_DllSangoIntro_00004D44(Unk_DllSangoIntro_vtable_0000837C *self) {
    return sub_DllSangoIntro_00004D44_body(self, 0);
}
