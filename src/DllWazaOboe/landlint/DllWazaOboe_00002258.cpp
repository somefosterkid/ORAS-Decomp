//! DllWazaOboe:0x00002258 sub_DllWazaOboe_00002258
#include "types.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_00002258_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllWazaOboe_00000238(...);
extern "C" s32 sub_DllWazaOboe_00000398(...);
extern "C" s32 sub_DllWazaOboe_000003A0(...);
extern "C" s32 sub_DllWazaOboe_000003A8(...);
extern "C" s32 sub_DllWazaOboe_000004E0(...);





extern "C" void sub_DllWazaOboe_00002258(Unk_sub_DllWazaOboe_00002258_Arg0 *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    sub_DllWazaOboe_00000238();
    temp_r0 = sub_DllWazaOboe_00000398();
    temp_r6 = sub_DllWazaOboe_000003A0(temp_r0, 0);
    sub_DllWazaOboe_000003A8(arg0->m_24, temp_r0, 0, temp_r6, sub_DllWazaOboe_000003A0(temp_r0, 2));
    sub_DllWazaOboe_000004E0(&arg0->m_48, temp_r6);
}
