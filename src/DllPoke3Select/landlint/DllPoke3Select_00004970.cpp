//! DllPoke3Select:0x00004970 sub_DllPoke3Select_00004970
#include "types.h"
#include "DllPoke3Select/sub_DllPoke3Select_000001CC.h"
#include "DllPoke3Select/sub_DllPoke3Select_000033C8.h"
#include "DllPoke3Select/Unk_sub_DllPoke3Select_00004970_temp_r4.h"
#include "DllPoke3Select/Unk_sub_DllPoke3Select_00004970_Ret1_1C.h"
#include "DllPoke3Select/Unk_sub_DllPoke3Select_00004970_Ret1.h"
#include "DllPoke3Select/Unk_sub_DllPoke3Select_00004970_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;






extern "C" void sub_DllPoke3Select_00004970(Unk_sub_DllPoke3Select_00004970_Arg0 *arg0, s32 arg1) {
    Unk_sub_DllPoke3Select_00004970_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllPoke3Select_00004970_temp_r4 *)((u8 *)arg0 - offsetof(Unk_sub_DllPoke3Select_00004970_temp_r4, m_20));
    sub_DllPoke3Select_000033C8(temp_r4->m_40, (((Unk_sub_DllPoke3Select_00004970_Ret1 *)sub_DllPoke3Select_000001CC(temp_r4))->m_1c->m_0 + 78144), arg1);
    temp_r4->m_48 = 1;
}
