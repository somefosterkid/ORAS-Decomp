#include "types.h"

// xy_system::sequence::CommandDepthOfFieldParamAnime virtual slot 4
extern u32 f_DllSequence_00000430(void* ctx, void* dst);

#include "DllSequence/Unk_SeqCtx.h"

#include "DllSequence/Unk_CmdSlot4_3C.h"

//! DllSequence:0x00011048 f_DllSequence_00011048
u32 f_DllSequence_00011048(Unk_CmdSlot4_3C* self) {
    return f_DllSequence_00000430(self->ctx_0c->ptr_27c, &self->dst_3c);
}
