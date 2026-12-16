#include "types.h"

// xy_system::sequence::CommandChangeCameraAnime virtual slot 4
extern u32 f_DllSequence_00000430(void* ctx, void* dst);

#include "DllSequence/Unk_SeqCtx.h"

#include "DllSequence/Unk_CmdSlot4_44.h"

//! DllSequence:0x0000DEEC f_DllSequence_0000DEEC
u32 f_DllSequence_0000DEEC(Unk_CmdSlot4_44* self) {
    return f_DllSequence_00000430(self->ctx_0c->ptr_27c, &self->dst_44);
}
