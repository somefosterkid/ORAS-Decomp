//! DllBattle:0x0007AEAC sub_DllBattle_0007AEAC
#include "DllBattle/BtlSendOutTask.h"
#include "DllBattle/StateTrace.h"
extern "C" s32 sub_DllBattle_0007AEAC(BtlMessageStep *self)
{
    TraceStep(0xB93);
    return self->m_190->m_msg.Update() == 0;
}
