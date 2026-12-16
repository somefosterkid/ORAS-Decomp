//! DllWazaOboe:0x00004898 sub_DllWazaOboe_00004898
#include "types.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_00004898_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllWazaOboe_00000238(...);
extern "C" s32 sub_DllWazaOboe_00000398(...);
extern "C" s32 sub_DllWazaOboe_000003A0(...);
extern "C" s32 sub_DllWazaOboe_000003A8(...);
extern "C" s32 sub_DllWazaOboe_000003B0(...);





extern "C" void sub_DllWazaOboe_00004898(Unk_sub_DllWazaOboe_00004898_Arg0 *arg0) {
    s32 temp_r0;

    sub_DllWazaOboe_00000238();
    temp_r0 = sub_DllWazaOboe_00000398();
    sub_DllWazaOboe_000003A8(arg0->m_24, temp_r0, 1, sub_DllWazaOboe_000003A0(temp_r0, 1), 0);
    if (arg0->m_91 == 0) {
        sub_DllWazaOboe_000003B0(arg0->m_7C, temp_r0, 1);
    }
}
