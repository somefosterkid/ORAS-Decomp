//@flags: O2
//! DllField:0x0006C088 sub_DllField_0006C088
#include "types.h"
#include "DllField/sub_DllField_0006C088.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_00001300_Obj.h"

extern "C" u8 sub_DllField_00000600(void *);

extern "C" void sub_DllField_0006C088(Unk_DllField_vtable_0010B094 *self)
{
    Unk_DllField_00001300_Obj *pane = static_cast<Unk_DllField_00001300_Obj *>(sub_DllField_000003D0(reinterpret_cast<FieldAnimTarget *>(self->m_70), 0xa7));
    if (self->m_48 != 0 && self->m_a5 == 0) {
        Unk_DllField_00001300_Obj *lit = pane;  // needed for the match
        u8 shown = sub_DllField_00000600(self->m_e0);
        lit->m_b7 = shown | lit->m_b7 & 0xfe;
        return;
    }
    pane->m_b7 = pane->m_b7 & 0xfe;
}
