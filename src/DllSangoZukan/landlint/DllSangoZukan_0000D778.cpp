//! DllSangoZukan:0x0000D778 sub_DllSangoZukan_0000D778
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000180.h"
#include "DllSangoZukan/sub_DllSangoZukan_000003F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000003F8.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000D778_Arg0_1C.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_0000D778_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" s32 sub_DllSangoZukan_0000D778(Unk_sub_DllSangoZukan_0000D778_Arg0 *arg0) {
    s32 temp_r0;

    sub_DllSangoZukan_000003F0(arg0->m_1c->m_50, arg0->m_44);
    arg0->m_44 = 0;
    sub_DllSangoZukan_000003F0(arg0->m_1c->m_50, arg0->m_40);
    arg0->m_40 = 0;
    sub_DllSangoZukan_000003F0(arg0->m_1c->m_50, arg0->m_3c);
    arg0->m_3c = 0;
    sub_DllSangoZukan_000003F0(arg0->m_1c->m_50, arg0->m_38);
    arg0->m_38 = 0;
    sub_DllSangoZukan_000003F0(arg0->m_1c->m_50, arg0->m_34);
    arg0->m_34 = 0;
    sub_DllSangoZukan_000003F8(arg0->m_1c->m_50, arg0->m_30);
    arg0->m_30 = 0;
    if (arg0->m_2c != 0) {
        sub_DllSangoZukan_00000180(arg0->m_2c);
        arg0->m_2c = 0;
    }
    temp_r0 = (arg0->m_4 + 1);
    arg0->m_4 = (u8) (((u32) temp_r0 % 12U));
    return 0;
}
