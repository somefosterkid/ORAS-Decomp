//! DllField:0x00013804 sub_DllField_00013804
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107000.h"
#include "DllField/sub_DllField_00012D50.h"

extern "C" s32 sub_DllField_00013804(Unk_DllField_vtable_00107000 *self) {
    s32 value;
    Unk_DllField_vtable_00106F58 *view;
    Unk_DllField_vtable_00106F58 *view2;
    view = self->m_24;
    view2 = view;
    value = sub_DllField_00012D50(view2);
    if (view2->m_8 != 0) {
        view2->m_8->vf8();
    }
    if (value != 0) {
        return 0;
    }
    return 1;
}
