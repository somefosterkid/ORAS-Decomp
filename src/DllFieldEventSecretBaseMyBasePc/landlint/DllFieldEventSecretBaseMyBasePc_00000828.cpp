//! DllFieldEventSecretBaseMyBasePc:0x00000828 sub_DllFieldEventSecretBaseMyBasePc_00000828
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073D0.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073D0_4.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073D0_4_74.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073D0_4_74_60.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000190(int, int, int, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000198(s32, int, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000001A0(s32, s32);



extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00000828(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073D0 *arg0) {
    s32 temp_r2;
    s32 temp_r5;
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073D0_4 *temp_r0;
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073D0_4_74 *temp_r0_2;

    sub_DllFieldEventSecretBaseMyBasePc_00000190(2, 0, 8, 0);
    // the owner, through the fields this state uses
    temp_r0 = reinterpret_cast<Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073D0_4 *>(arg0->m_4);
    temp_r2 = temp_r0->m_64;
    arg0->m_c = temp_r2;
    temp_r0_2 = temp_r0->m_74;
    temp_r5 = temp_r0_2->m_64;
    sub_DllFieldEventSecretBaseMyBasePc_00000198(temp_r0_2->m_60->m_7c, 2, temp_r2);
    sub_DllFieldEventSecretBaseMyBasePc_000001A0(temp_r5, arg0->m_c);
}
