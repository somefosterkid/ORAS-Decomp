//! DllSparring:0x000116F8 sub_DllSparring_000116F8
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_000116F8_Arg0_0.h"
#include "DllSparring/Unk_sub_DllSparring_000116F8_temp_r0.h"
#include "DllSparring/Unk_sub_DllSparring_000116F8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSparring_00000238(...);
extern "C" s32 sub_DllSparring_00000808(...);
extern "C" s32 sub_DllSparring_00000868(...);



extern "C" void sub_DllSparring_000116F8(Unk_sub_DllSparring_000116F8_Arg0 *arg0) {
    Unk_sub_DllSparring_000116F8_temp_r0 *temp_r0;

    if (arg0->m_10 == 0) {
        sub_DllSparring_00000238(0, 0, 0);
    }
    if (arg0->m_1c == 0) {
        sub_DllSparring_00000238(0, 0, 0);
    }
    temp_r0 = arg0->m_10;
    if ((temp_r0 != 0) && (arg0->m_1c != 0)) {
        sub_DllSparring_00000808(arg0->m_c, temp_r0->m_1d0, 0, -1);
        sub_DllSparring_00000868(arg0->m_10, arg0->m_c);
        arg0->m_0->m_28((u8 *)arg0, 0);
        arg0->m_1c = 0U;
    }
}
