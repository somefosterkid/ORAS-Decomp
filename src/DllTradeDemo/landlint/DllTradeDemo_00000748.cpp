//! DllTradeDemo:0x00000748 sub_DllTradeDemo_00000748
#include "types.h"
#include "DllTradeDemo/sub_DllTradeDemo_000001F0.h"
#include "DllTradeDemo/Unk_DllTradeDemo_struct_00000748.h"
#include "DllTradeDemo/Unk_DllTradeDemo_struct_00000748_18.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"


extern "C" s32 sub_DllTradeDemo_000001C0(u8 *);
extern "C" s32 sub_DllTradeDemo_000001E8(void);

extern "C" void *sub_DllTradeDemo_00001030(void);
extern "C" s32 sub_DllTradeDemo_000012C8(s32);
#include "m2c_pmf.h"






extern s32 data_DllTradeDemo_00002000;

extern "C" s32 sub_DllTradeDemo_00000748(Unk_DllTradeDemo_struct_00000748 *arg0) {
    Unk_DllTradeDemo_struct_00000748_18 *temp_r0;
    s32 *temp_r5;
    s32 temp_r0_3;

    temp_r5 = (s32 *)(arg0->m_18);
    if (sub_DllTradeDemo_000001F0(sub_DllTradeDemo_000001E8(), 0) != 0) {
        temp_r0 = arg0->m_18;
        if (temp_r0 != 0) {
            if (temp_r0->m_0 != 0) {
                operator delete(sub_DllTradeDemo_00001030());
            }
            if (arg0->m_18->m_4 != 0) {
                operator delete(arg0->m_18->m_4);
            }
            operator delete(arg0->m_18);
            arg0->m_18 = 0;
            sub_DllTradeDemo_000001C0(&arg0->m_1c);
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return 1;
    }
    temp_r0_3 = (((M2cPmfHost *)arg0)->*((M2cPmfS32 *)&data_DllTradeDemo_00002000)[arg0->m_c])();
    arg0->m_c = temp_r0_3;
    if (temp_r0_3 != 5) {
        if (temp_r5 != 0) {
            sub_DllTradeDemo_000012C8(*temp_r5);
        }
        return 0;
    }
    return 1;
}
