//! DllField:0x000415B4 sub_DllField_000415B4
#include "types.h"
#include "DllField/FieldEvActor.h"
#include "DllField/Unk_FieldEffectCmd.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00082534.h"

extern "C" FieldEvActor *sub_DllField_00000BD0(FieldGameSys *sys);

extern "C" u32 sub_DllField_000415B4(Unk_FieldEffectCmd *cmd)
{
    FieldEvActor *actor = sub_DllField_00000BD0(cmd->m_0);
    if (actor != 0) {
        actor->RequestState(0xC);
        actor->SetMotionFrame(0);
    }
    sub_DllField_00082534(cmd, cmd->m_a, 0xC, 3);
    sub_DllField_00001F00(cmd->m_0, 0x9F);
    return 2;
}
