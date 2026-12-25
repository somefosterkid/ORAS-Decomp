//@flags: fpreg
//! DllBattle:0x0006E128 sub_DllBattle_0006E128
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "DllBattle/sub_DllBattle_0006E190.h"

extern "C" void sub_DllBattle_0006E128(BtlServerFlow *flow, u32 id, s32 arg2, s32 arg3) {
    u32 arg1_c = id;
    sub_DllBattle_0006E190(flow, flow->m_8->GetMember(arg1_c), arg2, arg3);
}
