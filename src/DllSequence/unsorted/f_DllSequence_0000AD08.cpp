#include "types.h"

// xy_system::sequence::CommandCreateParticle virtual slot 4
extern u32 f_DllSequence_00000430(void* ctx, void* dst);

#include "DllSequence/Unk_SeqCtx.h"

#include "DllSequence/Unk_CmdSlot4_48.h"

//! DllSequence:0x0000AD08 f_DllSequence_0000AD08
u32 f_DllSequence_0000AD08(Unk_CmdSlot4_48* self) {
    return f_DllSequence_00000430(self->ctx_0c->ptr_27c, &self->dst_48);
}
