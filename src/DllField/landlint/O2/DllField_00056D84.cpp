//@flags: O2
//! DllField:0x00056D84 sub_DllField_00056D84
#include "types.h"
#include "DllField/Unk_DllField_struct_00056D84_A1.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00002D20.h"
#include "DllField/sub_DllField_00002D28.h"
#include "DllField/sub_DllField_00002D30.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










//! DllField:0x00056D84 sub_DllField_00056D84
extern "C" s32 sub_DllField_00056D84(s32 arg0, Unk_DllField_struct_00056D84_A1 *arg1) {
    s32 temp_r2;
    u16 temp_r0;

    temp_r2 = arg1->m_8;
    temp_r0 = (u16) arg1->m_4;
    switch ((u8) temp_r2) {                         /* irregular */
    default:
        sub_DllField_00000330(0, 0, 0);
        return 0;
    case 0:
        return sub_DllField_00002D20((u8) temp_r0);
    case 1:
        return sub_DllField_00002D28((u8) temp_r0);
    case 2:
        return sub_DllField_00002D30((u8) temp_r0);
    }
}
