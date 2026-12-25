//! DllSangoZukan:0x000196E4 sub_DllSangoZukan_000196E4
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030EB8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000197A0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000310.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000318.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000320.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000328.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000330.h"

extern "C" void sub_DllSangoZukan_000196E4(Unk_DllSangoZukan_vtable_00030EB8 *self) {
    sub_DllSangoZukan_000197A0(self, 1);
    if (sub_DllSangoZukan_00000310(self->m_3c, 0) != 0) {
        sub_DllSangoZukan_00000318(self->m_3c, 0);
    }
    if (sub_DllSangoZukan_00000310(self->m_3c, 1) != 0) {
        sub_DllSangoZukan_00000318(self->m_3c, 1);
    }
    if (sub_DllSangoZukan_00000310(self->m_38, 0) != 0) {
        sub_DllSangoZukan_00000318(self->m_38, 0);
    }
    sub_DllSangoZukan_00000320(self->m_3c, 0, 0);
    sub_DllSangoZukan_00000328(self->m_3c, 0, 0.0f);
    { u8 *at_0 = &self->m_64; *at_0 = 0; }
    sub_DllSangoZukan_00000330(self->m_3c, 0, 1);
    { u8 *at_1 = &self->m_64; *at_1 = 1; }
}
