//! DllField:0x000E0D84 sub_DllField_000E0D84
#include "types.h"
#include "DllField/FieldEvActor.h"

extern "C" FieldEvActor *sub_DllField_00000BD0(FieldGameSys *sys);

extern "C" void sub_DllField_000E0D84(void *self, FieldCmdCtx *ctx)
{
    FieldEvActor *actor = sub_DllField_00000BD0(ctx->m_00);
    if (actor != 0) {
        actor->SetMotionFrame(0);
    }
}
