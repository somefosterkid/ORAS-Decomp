//@flags: fpreg
//! DllBattle:0x0006E128 sub_DllBattle_0006E128
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/sub_DllBattle_0006E190.h"

extern "C" void sub_DllBattle_0006E128(BtlServerFlow *flow, u32 id, s32 value, s32 value2) {
    sub_DllBattle_0006E190(flow, flow->m_8->GetMember(id), value, value2);
}
