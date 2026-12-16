//! DllField:0x0004D5FC sub_DllField_0004D5FC
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/sub_DllField_000022B8.h"
#include "DllField/Unk_sub_DllField_0004D5FC_Arg1.h"
#include "DllField/Unk_sub_DllField_0004D5FC_Ret1_C.h"
#include "DllField/Unk_sub_DllField_0004D5FC_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000013D0(...);
extern "C" s32 sub_DllField_0008C078(...);





extern "C" s32 sub_DllField_0004D5FC(s32 arg0, Unk_sub_DllField_0004D5FC_Arg1 *arg1) {
    u16 temp_r4;

    temp_r4 = (u16) arg1->m_4;
    if (sub_DllField_000022B8(sub_DllField_0008C078(((Unk_sub_DllField_0004D5FC_Ret1 *)sub_DllField_00001048())->m_c->m_48), temp_r4) != 0) {
        return sub_DllField_000013D0();
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
