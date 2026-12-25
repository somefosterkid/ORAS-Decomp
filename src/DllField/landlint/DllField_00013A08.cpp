//! DllField:0x00013A08 sub_DllField_00013A08
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010702C.h"
#include "proto/sub_DllField_000003F8.h"

extern "C" void sub_DllField_00013A08(Unk_DllField_vtable_0010702C *self) {
    if (self->Check()) {
        u8 kept = 1;
        self->m_25 = kept;
        self->m_20->m_1c = kept;
        sub_DllField_000003F8(self->m_4, 0);
        return;
    }
    { u8 *at = &self->m_4->m_92; *at = 1; }
}
