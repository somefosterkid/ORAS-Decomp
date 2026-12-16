//! DllField:0x00051EF4 sub_DllField_00051EF4
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllField_00002938(...);
extern "C" s32 sub_DllField_00002940(...);



extern s32 sub_DllField_000519E0;

extern "C" s32 sub_DllField_00051EF4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = sub_DllField_00001048();
    sub_DllField_00002938(temp_r0, arg0, &sub_DllField_000519E0, 0, 0);
    sub_DllField_00002940(temp_r0);
    return 0;
}
