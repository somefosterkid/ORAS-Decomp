//! DllSequence:0x0000CB30 sub_DllSequence_0000CB30
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00018834.h"
#include "DllSequence/sub_DllSequence_000001D8.h"
#include "DllSequence/sub_DllSequence_00000898.h"
#include "DllSequence/sub_DllSequence_00000220.h"

extern "C" void sub_DllSequence_0000CB30(Unk_DllSequence_vtable_00018834 *self, Unk_main_struct_003C4E64 *reader)
{
    sub_DllSequence_000001D8(reader, &self->m_60, 1);
    sub_DllSequence_000001D8(reader, &self->m_30, 1);
    sub_DllSequence_000001D8(reader, &self->m_34, 1);
    sub_DllSequence_000001D8(reader, &self->m_5c, 1);
    if (self->m_c->m_64 == 0) {
        self->m_2c = 0;
    }
    else if (static_cast<s32>(self->m_60) < self->m_c->m_68) {
        self->m_2c = sub_DllSequence_00000898(self->m_c->m_64[self->m_60]);
        return;
    }
    sub_DllSequence_00000220(0, 0, 0);
    return;
}
