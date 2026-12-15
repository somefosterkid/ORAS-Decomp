#include "DllSequence/Unk_SeqPosCommand.h"

void f_DllSequence_000001D8(void* src, s32* dst, u32 count);

// reads an index from the stream and loads that position of the sequence context
//! DllSequence:0x0000C9B8 f_DllSequence_0000C9B8
void f_DllSequence_0000C9B8(Unk_SeqPosCommand* self, void* src) {
    s32 index = 0;
    f_DllSequence_000001D8(src, &index, 1);
    self->m_pos38 = self->m_ctx->m_positions[index];
}
