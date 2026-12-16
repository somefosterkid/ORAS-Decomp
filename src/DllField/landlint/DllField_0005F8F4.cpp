//! DllField:0x0005F8F4 sub_DllField_0005F8F4
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0005F8F4_Arg1.h"
#include "DllField/Unk_sub_DllField_0005F8F4_Ret1_C_1C.h"
#include "DllField/Unk_sub_DllField_0005F8F4_Ret1_C.h"
#include "DllField/Unk_sub_DllField_0005F8F4_Ret1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001210(...);
extern "C" s32 sub_DllField_00001218(...);
extern "C" s32 sub_DllField_00001250(...);
extern "C" s32 sub_DllField_000032B0(...);
extern "C" u32 sub_DllField_000032B8(...);
extern "C" u32 sub_DllField_000032C0(...);
extern "C" s32 sub_DllField_000032C8(...);









extern "C" s32 sub_DllField_0005F8F4(s32 arg0, Unk_sub_DllField_0005F8F4_Arg1 *arg1) {
    s32 sp0;
    u16 temp_r4;
    u32 temp_r5;
    u8 temp_r0;

    temp_r4 = (u16) arg1->m_4;
    sub_DllField_00001210(&sp0, (((Unk_sub_DllField_0005F8F4_Ret1 *)sub_DllField_00001048())->m_c->m_1c->m_0 + 132096), temp_r4, 0);
    if (sub_DllField_00001218(&sp0) != 0) {
        sub_DllField_00000330(0, 0, 0);
        /* Duplicate return node #5. Try simplifying control flow for better match */
        sub_DllField_00001250(&sp0);
        return 0;
    }
    temp_r0 = sub_DllField_000032B0(&sp0) + 1;
    if (temp_r0 != 5) {
        temp_r5 = sub_DllField_000032B8(temp_r0);
        if (sub_DllField_000032C0(&sp0) >= temp_r5) {
            sub_DllField_000032C8(&sp0, temp_r0);
            sub_DllField_00001250(&sp0);
            return 1;
        }
    }
    sub_DllField_00001250(&sp0);
    return 0;
}
