//! DllSangoZukan:0x00022308 sub_DllSangoZukan_00022308
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030FF8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000300.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000320.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000328.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000338.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000850.h"
#include "DllSangoZukan/sub_DllSangoZukan_00014094.h"
#include "DllSangoZukan/sub_DllSangoZukan_000197CC.h"
#include "DllSangoZukan/sub_DllSangoZukan_000199CC.h"

extern "C" void sub_DllSangoZukan_00022308(Unk_DllSangoZukan_vtable_00030FF8 *self) {
    switch (self->m_674.m_4) {
    case 2:
        if ((sub_DllSangoZukan_00000300() != 0) && (self->m_660 > 3)) {
            self->m_674.Set(3);
        }
        return;
    case 0:
        sub_DllSangoZukan_000199CC(self->m_link18->m_40, 4);
        sub_DllSangoZukan_000197CC(self->m_link18->m_40, 3);
        sub_DllSangoZukan_00000320(self->m_38, 0, 1);
        sub_DllSangoZukan_00000328(self->m_38, 0, sub_DllSangoZukan_00000850(self->m_38, 0) - 1.0f);
        sub_DllSangoZukan_00000320(self->m_34, 0, 1);
        sub_DllSangoZukan_00000328(self->m_34, 0, sub_DllSangoZukan_00000850(self->m_38, 0));
        sub_DllSangoZukan_00014094(self);
        self->m_674.m_4 = self->m_674.m_4 + 1;
        return;
    case 1:
        sub_DllSangoZukan_00000338(2, 8);
        self->m_674.m_4 = self->m_674.m_4 + 1;
        return;
    }
}
