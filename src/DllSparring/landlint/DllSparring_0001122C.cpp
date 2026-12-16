//! DllSparring:0x0001122C sub_DllSparring_0001122C
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_0001122C_Arg0.h"
#include "DllSparring/Unk_sub_DllSparring_0001122C_temp_r0_0.h"
#include "DllSparring/Unk_sub_DllSparring_0001122C_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 **sub_DllSparring_000003C8(...);

extern "C" void sub_DllSparring_0001122C(Unk_sub_DllSparring_0001122C_Arg0 *arg0, f32 arg_s0) {
    Unk_sub_DllSparring_0001122C_temp_r0 *temp_r0;

    if (arg0->m_10 == -1) {
        return;
    }
    temp_r0 = (Unk_sub_DllSparring_0001122C_temp_r0 *)sub_DllSparring_000003C8(arg0->m_8);
    temp_r0->m_0->m_D4((u8 **)temp_r0, 0, arg_s0);
    temp_r0->m_0->m_D4((u8 **)temp_r0, 1, arg_s0);
}
