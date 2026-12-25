//! DllField:0x00012D04 sub_DllField_00012D04
#include "types.h"
#include "DllField/FieldW73.h"
#include "DllField/Unk_DllField_0000D6E8_00092418.h"
#include "DllField/Unk_DllField_vtable_00106F58.h"
#include "DllField/sub_DllField_00092434.h"
#include "DllField/sub_DllField_00092418.h"

static void sub_DllField_00012D04_body(Unk_DllField_vtable_00106F58 *self, s32 k0) {
    self->m_29 = 1;
    self->m_24->m_1c = 4;
    if (self->m_24->m_0 != 0) {
        sub_DllField_00092434(static_cast<FieldPtrChain24 *>(self->m_24->m_0));
        sub_DllField_00092418(static_cast<Unk_DllField_0000D6E8_00092418 *>(self->m_24->m_0), k0);
        return;
    }
    return;
}

extern "C" void sub_DllField_00012D04(Unk_DllField_vtable_00106F58 *self) {
    sub_DllField_00012D04_body(self, 0);
}
