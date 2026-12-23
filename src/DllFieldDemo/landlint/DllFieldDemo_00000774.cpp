//! DllFieldDemo:0x00000774 sub_DllFieldDemo_00000774
#include "types.h"
#include "DllFieldDemo/sub_DllFieldDemo_000001E0.h"
#include "DllFieldDemo/Unk_DllFieldDemo_vtable_0000318C.h"
#include "DllFieldDemo/Unk_DllFieldDemo_Holder_14.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"


extern "C" s32 sub_DllFieldDemo_000001C0(u8 *);
extern "C" s32 sub_DllFieldDemo_000001D8(void);

extern "C" void *sub_DllFieldDemo_000014EC(void);
extern "C" s32 sub_DllFieldDemo_0000177C(s32);
#include "m2c_pmf.h"






extern s32 data_DllFieldDemo_00003050;

extern "C" s32 sub_DllFieldDemo_00000774(Unk_DllFieldDemo_Holder *arg0) {
    Unk_DllFieldDemo_Holder_14 *temp_r0;
    s32 *temp_r5;
    s32 temp_r0_3;

    temp_r5 = (s32 *)(arg0->m_14);
    if (sub_DllFieldDemo_000001E0(sub_DllFieldDemo_000001D8(), 0) != 0) {
        temp_r0 = arg0->m_14;
        if (temp_r0 != 0) {
            if (temp_r0->m_0 != 0) {
                operator delete(sub_DllFieldDemo_000014EC());
            }
            if (arg0->m_14->m_4 != 0) {
                operator delete(arg0->m_14->m_4);
            }
            operator delete(arg0->m_14);
            arg0->m_14 = 0;
            sub_DllFieldDemo_000001C0((u8 *)(&arg0->m_18));
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return 1;
    }
    temp_r0_3 = (((M2cPmfHost *)arg0)->*((M2cPmfS32 *)&data_DllFieldDemo_00003050)[arg0->m_c])();
    arg0->m_c = temp_r0_3;
    if (temp_r0_3 != 5) {
        if (temp_r5 != 0) {
            sub_DllFieldDemo_0000177C(*temp_r5);
        }
        return 0;
    }
    return 1;
}
