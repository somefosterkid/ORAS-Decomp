//@flags: fpreg
//! DllField:0x00012A24 sub_DllField_00012A24
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/Unk_000BF8D4.h"
#include "DllField/Unk_DllField_vtable_00106F2C.h"
#include "DllField/Unk_DllField_Request_00012A24.h"
#include "DllField/sub_DllField_000124D0.h"

extern "C" void sub_DllField_00012A24(Unk_DllField_vtable_00106F2C *self) {
    Unk_DllField_vtable_00106F2C_Poly *w = self->m_24;
    if (w->m_04 != 0 && w->m_20 != 0) {
        Unk_FieldUnitSet_00441A7C *mgr = sub_DllField_00000660();
        Unk_FieldUnit_0016BD7C *units[4];
        u32 n = w->m_20->m_50 + 1;
        if (n > 4) n = 4;
        for (u32 i = 0; i < n; i++) {
            units[i] = sub_DllField_00000878(mgr, w->m_20->m_keys[i]);
        }
        sub_DllField_000124D0(w->m_04, w->m_20->m_58, units, n, &w->m_20->m_54);
    }
}
