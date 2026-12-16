//! DllSangoZukan:0x00002E64 sub_DllSangoZukan_00002E64
#include "types.h"
#include "proto/sub_DllSangoZukan_00002AB8.h"
#include "proto/sub_DllSangoZukan_00002EB4.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00002E64_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSangoZukan_000027F4(...);



extern "C" s32 sub_DllSangoZukan_00002E64(Unk_sub_DllSangoZukan_00002E64_Arg0 *arg0) {
    s32 temp_r1;

    temp_r1 = arg0->m_34;
    switch (temp_r1) {                              /* irregular */
    case 1:
        break;
    case 4:
        sub_DllSangoZukan_00002EB4(arg0);
        break;
    case 2:
        sub_DllSangoZukan_000027F4(arg0, arg0->m_34);
        break;
    case 3:
        sub_DllSangoZukan_00002AB8(arg0);
        break;
    }
    return 1;
}
