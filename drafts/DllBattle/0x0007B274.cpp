//@flags: fpreg
//! DllBattle:0x0007B274 sub_DllBattle_0007B274
#include "types.h"
#include "DllBattle/BtlSendOutTask.h"
#include "DllBattle/StateTrace.h"

extern "C" void sub_DllBattle_0007C058(void *view);

extern "C" s32 sub_DllBattle_0007B274(BtlMessageStep *self)
{
    TraceStep(0xB87);
    if (self->m_190->m_msg.Update() == 0) {
        sub_DllBattle_0007C058(self->m_190);
        return 1;
    }
    return 0;
}
