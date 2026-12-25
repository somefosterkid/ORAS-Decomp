//! DllField:0x00012EC8 sub_DllField_00012EC8
#include "types.h"
#include "DllField/Unk_DllField_0000D6E8_0000D7DC.h"
#include "DllField/sub_DllField_0000D7DC.h"
#include "DllField/Unk_DllField_vtable_00106F58.h"

extern "C" void sub_DllField_00012EC8(Unk_DllField_vtable_00106F58 *self)
{
    u32 i;
    if (self->m_24->m_0 != 0) {
        for (i = 0; i < self->m_24->m_20; i++) {
            sub_DllField_0000D7DC(static_cast<Unk_DllField_0000D6E8_0000D7DC *>(self->m_24->m_0),
                                  reinterpret_cast<Unk_DllField_000E9870_Item *>(&self->m_24->m_28[i]), 1);
        }
    }
    return;
}
