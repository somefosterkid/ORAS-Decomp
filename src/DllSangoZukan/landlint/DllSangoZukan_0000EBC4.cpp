//! DllSangoZukan:0x0000EBC4 sub_DllSangoZukan_0000EBC4
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_0000D9D8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000155B0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000157CC.h"
#include "DllSangoZukan/sub_DllSangoZukan_00015AEC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










//! DllSangoZukan:0x0000EBC4 sub_DllSangoZukan_0000EBC4
extern "C" s32 sub_DllSangoZukan_0000EBC4(Unk_DllSangoZukan_vtable_00030F04 *arg0) {
    Unk_DllSangoZukan_vtable_00030F04 *arg0_c60 = arg0;
    

    sub_DllSangoZukan_0000D9D8(arg0);
    sub_DllSangoZukan_00015AEC(arg0_c60);
    sub_DllSangoZukan_000157CC(arg0_c60);
    sub_DllSangoZukan_000155B0(arg0_c60);
    
    arg0_c60->m_15c = 2;
    arg0_c60->m_160 = 0;
    Unk_DllSangoZukan_vtable_00030F04 *a_12 = arg0_c60;
    s32 temp_r0;
    a_12->m_164 = 0;
    temp_r0 = (arg0_c60->m_4 + 1);
    arg0_c60->m_4 = (u8) (((u32) temp_r0 % 12U));
    return 0;
}
