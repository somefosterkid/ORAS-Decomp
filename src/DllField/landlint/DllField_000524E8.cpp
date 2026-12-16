//! DllField:0x000524E8 sub_DllField_000524E8
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_000524E8_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00002938(...);


extern s32 sub_DllField_0005D3C0;

extern "C" s32 sub_DllField_000524E8(s32 arg0, Unk_sub_DllField_000524E8_Arg1 *arg1) {
    s32 temp_r4;

    temp_r4 = arg1->m_4;
    sub_DllField_00002938(sub_DllField_00001048(), arg0, &sub_DllField_0005D3C0, temp_r4, 0);
    return 0;
}
