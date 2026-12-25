//! DllSequence:0x0000FE98 sub_DllSequence_0000FE98
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018EFC.h"
#include "DllSequence/sub_DllSequence_000009F8.h"
#include "DllSequence/sub_DllSequence_00000A00.h"
#include "DllSequence/sub_DllSequence_00000A08.h"
#include "DllSequence/sub_DllSequence_00000A10.h"

extern "C" void sub_DllSequence_0000FE98(Unk_DllSequence_vtable_00018EFC *self)
{
    Unk_SeqAnimRes *res;
    void *obj = self->m_10[self->m_18].m_0;
    sub_DllSequence_000009F8(obj, self->m_2c);
    sub_DllSequence_00000A00(obj, 1);
    if (self->m_c->m_80 != 0) {
        sub_DllSequence_00000A08(obj, 0.0f);
        if ((self->m_1c == self->m_20) && (res = sub_DllSequence_00000A10(obj), res != 0)) {
            res = sub_DllSequence_00000A10(obj);
            self->m_20 = (int)res->m_1c + self->m_1c;
        }
    }
    return;
}
