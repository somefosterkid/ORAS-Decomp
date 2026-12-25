//! DllBattle:0x00017E1C sub_DllBattle_00017E1C
#include "types.h"
#include "InlineCopy.h"
#include "DllBattle/BtlClientProc.h"
#include "DllBattle/Unk_DllBattle_00017E1C_Arg0.h"
#include "DllBattle/sub_DllBattle_000739EC.h"

extern "C" s32 sub_DllBattle_00017E1C(Unk_DllBattle_00017E1C_Arg0 *value)
{
    sub_DllBattle_000739EC(value->m_820);
    value->m_50 = data_DllBattle_000DB258.m_fn[23];
    return 1;
}
