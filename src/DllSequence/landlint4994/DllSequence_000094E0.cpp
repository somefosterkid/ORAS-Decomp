//! DllSequence:0x000094E0 sub_DllSequence_000094E0
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000182F0.h"
#include "DllSequence/Unk_SeqContext.h"
#include "Unk_Rec12_DllSequence_000005F0.h"
#include "DllSequence/sub_DllSequence_000005F0.h"

extern "C" void sub_DllSequence_000094E0(Unk_DllSequence_vtable_000182F0 *self)
{
    Unk_Rec12_DllSequence_000005F0 rec;
    if (self->m_38 == 0) {
        rec.m_2 = 0;
        rec.m_3 = 0;
        rec.m_4 = 0;
        rec.m_8 = 0;
        rec.m_0 = self->m_30;
        rec.m_3 = 2;
        if (self->m_48 == 1) {
            rec.m_8 = 1;
        } else if (self->m_48 == 2) {
            rec.m_8 = 2;
        }
        Unk_SeqContext *ctx = self->m_c;
        self->m_3c = sub_DllSequence_000005F0(ctx->m_268, ctx->m_4, ctx->m_8, &rec);
    }
}
