//! DllSequence:0x0000E544 sub_DllSequence_0000E544
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018B7C.h"
#include "DllSequence/Unk_SeqArgs_0001570C.h"
#include "DllSequence/sub_DllSequence_000003C8.h"
#include "DllSequence/sub_DllSequence_00000220.h"

extern "C" void sub_DllSequence_0000E544(Unk_DllSequence_vtable_00018B7C *self)
{
    Unk_SeqArgs_0001570C args = data_DllSequence_0001570C;
    args.m_0 = self->m_2b;
    args.m_4 = self->m_2c;
    args.m_8 = self->m_20 - self->m_1c;
    if (self->m_c->m_12c != 0) {
        sub_DllSequence_000003C8(self->m_c->m_12c, &args);
        return;
    }
    sub_DllSequence_00000220(0, 0, 0);
}
