//! DllSangoZukan:0x0001F568 sub_DllSangoZukan_0001F568
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0001F568_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSangoZukan_000004D8(...);
extern "C" s32 sub_DllSangoZukan_00012D50(...);
extern "C" s32 sub_DllSangoZukan_0001DDBC(...);
extern "C" s32 sub_DllSangoZukan_0001E380(...);
extern "C" s32 sub_DllSangoZukan_0001E678(...);
extern "C" s32 sub_DllSangoZukan_0001F5FC(...);
extern "C" s32 sub_DllSangoZukan_00021C1C(...);







extern "C" s32 sub_DllSangoZukan_0001F568(Unk_sub_DllSangoZukan_0001F568_Arg0 *arg0) {
    s32 temp_r0;

    sub_DllSangoZukan_0001DDBC();
    if ((s32) arg0->m_660 >= 9) {
        sub_DllSangoZukan_00012D50(arg0);
    }
    if (arg0->m_610 != 0) {
        sub_DllSangoZukan_00021C1C(arg0);
    }
    temp_r0 = arg0->m_674;
    switch (temp_r0) {                              /* irregular */
    case 1:
        break;
    case 4:
        sub_DllSangoZukan_0001F5FC(arg0);
        break;
    case 2:
        sub_DllSangoZukan_0001E380(arg0);
        break;
    case 3:
        sub_DllSangoZukan_0001E678(arg0);
        break;
    }
    if (arg0->m_3c != 0) {
        sub_DllSangoZukan_000004D8();
    }
    if (arg0->m_34 != 0) {
        sub_DllSangoZukan_000004D8();
    }
    return 1;
}
