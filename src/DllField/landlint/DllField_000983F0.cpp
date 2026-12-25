//! DllField:0x000983F0 sub_DllField_000983F0
#include "types.h"
#include "DllField/FieldBatch4908.h"
#include "DllField/sub_DllField_000048C0.h"
extern "C" void sub_DllField_000983F0(Unk_DllField_4908Obj983F0 *self) {
    if (self->m_31 == 0) {
        self->m_31 = 1U;
        self->m_60 = 0;
        sub_DllField_000048C0(self->m_0, self->m_31);
    }
}
