//@flags: fpreg
//! 0x001E73D0 sub_main_001E73D0
#include "types.h"
#include "main/sub_main_001176DC.h"
#include "main/sub_main_001159D0.h"
#include "main/sub_main_00115C4C.h"
#include "main/Unk_sub_main_001E73D0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0010EC40(void);







//! 0x001E73D0 sub_main_001E73D0
#include "Unk_Misc10B.h"
#include "main/Unk_main_flow_00115CCC_A0.h"
typedef u8 u8;
typedef u8 u8;
typedef u16 u16;
typedef u32 u32;
typedef u32 u32;
typedef u8 u8;
typedef u16 u16;
typedef u32 u32;
typedef u32 u32;
typedef signed char s8;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long u64;
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_001E73D0(Unk_sub_main_001E73D0_Arg0 *arg0, u8 *arg1) {
    u8 sp0;
    s32 temp_r0;
    u8 var_r0;

    temp_r0 = sub_main_001159D0(arg0->m_4, &sp0);
    if (temp_r0 != 0) {
        arg0->m_204 = 0;
        var_r0 = sp0;
        if (var_r0 != 0) {
            var_r0 = 6;
        }
        u8 var_r0_t51 = var_r0;
        *arg1 = var_r0_t51;
        if (!(var_r0 != 0)) {
            sub_main_001176DC(arg0->m_0);
            sub_main_0010EC40();
        } else {
            sub_main_00115C4C(arg0->m_0);
        }
    }
    return temp_r0;
}
