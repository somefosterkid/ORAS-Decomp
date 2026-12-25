//@flags: O2
//! DllSequence:0x0000F604 sub_DllSequence_0000F604
#include "types.h"
#include "HeapNew.h"
#include "DllSequence/Unk_DllSequence_vtable_00018E1C.h"
#include "DllSequence/Unk_DllSequence_vtable_00018E1C_B8.h"
#include "DllSequence/Unk_SeqContext.h"
#include "Unk_Rec12_DllSequence_000005F0.h"
#include "DllSequence/sub_DllSequence_000005F0.h"

extern "C" void sub_DllSequence_0000F604(Unk_DllSequence_vtable_00018E1C *self)
{
    Unk_Rec12_DllSequence_000005F0 rec;
    self->m_b8 = new (self->m_c->m_0) Unk_DllSequence_vtable_00018E1C_B8;
    self->m_b8->m_0 = 1;
    self->m_b8->m_2 = 3;
    self->m_b8->m_3 = 0;
    rec.m_0 = 0;
    rec.m_2 = 0;
    rec.m_3 = 0;
    rec.m_4 = 0;
    rec.m_8 = 0;
    rec.m_3 = 2;
    if (self->m_c->m_2d1 != 0) {
        rec.m_0 = 5;
    } else {
        rec.m_0 = 4;
    }
    self->m_34 = sub_DllSequence_000005F0(self->m_c->m_268, self->m_c->m_4, self->m_c->m_8, &rec);
}
