//! DllSparring:0x00011334 sub_DllSparring_00011334
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00011334_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSparring_000003C8(...);
extern "C" s32 sub_DllSparring_00000818(...);
extern "C" s32 sub_DllSparring_00000820(...);
extern "C" s32 sub_DllSparring_00000828(...);




extern "C" void sub_DllSparring_00011334(Unk_sub_DllSparring_00011334_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    if (arg0->m_10 != -1) {
        temp_r0 = sub_DllSparring_000003C8(arg0->m_8, arg0->m_10);
        sub_DllSparring_00000818(temp_r0, arg1);
        sub_DllSparring_00000828(temp_r0, arg2);
        sub_DllSparring_00000820(temp_r0, arg3);
    }
}
