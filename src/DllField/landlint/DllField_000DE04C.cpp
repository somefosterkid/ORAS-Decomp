//! DllField:0x000DE04C sub_DllField_000DE04C
#include "types.h"
#include "DllField/FieldEvActor.h"

extern "C" FieldEvActor *sub_DllField_00000BD0(FieldGameSys *sys);

extern "C" void sub_DllField_000DE04C(void *self, FieldCmdCtx *ctx)
{
    FieldEvActor *actor = sub_DllField_00000BD0(ctx->m_00);
    if (actor != 0) {
        actor->SetMotionFrame(0);
    }
}
