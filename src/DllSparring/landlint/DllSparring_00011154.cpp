//! DllSparring:0x00011154 sub_DllSparring_00011154
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00011154_Arg0_0.h"
#include "DllSparring/Unk_sub_DllSparring_00011154_Arg0_8.h"
#include "DllSparring/Unk_sub_DllSparring_00011154_Arg0.h"
#include "DllSparring/Unk_sub_DllSparring_00011154_temp_r0_0.h"
#include "DllSparring/Unk_sub_DllSparring_00011154_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 **sub_DllSparring_000003C8(...);
extern "C" s32 sub_DllSparring_00000808(...);


extern "C" void sub_DllSparring_00011154(Unk_sub_DllSparring_00011154_Arg0 *arg0) {
    Unk_sub_DllSparring_00011154_temp_r0 *temp_r0;

    if (arg0->m_10 == -1) {
        return;
    }
    temp_r0 = (Unk_sub_DllSparring_00011154_temp_r0 *)sub_DllSparring_000003C8(arg0->m_8, arg0->m_10);
    temp_r0->m_0->m_40((u8 **)temp_r0, 0);
    arg0->m_0->m_28((u8 *)arg0, 0);
    sub_DllSparring_00000808(arg0->m_8->m_38, sub_DllSparring_000003C8(arg0->m_8, arg0->m_10), 0, -1);
}
