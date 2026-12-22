//! 0x003630E8 sub_main_003630E8
#include "types.h"
#include "main/Unk_main_struct_003630E8.h"
#include "main/Unk_main_struct_003630E8_1C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0012FA94(s32, int);
extern "C" s32 sub_main_0014D098(s32, s32, s32, s32, s32);


extern "C" void sub_main_003630E8(Unk_main_struct_003630E8 *arg0, s32 arg1, s32 arg2) {
    if (arg0->m_1c == 0) return;
    if (arg0->m_1c[arg2].m_5 == 0) return;
    if (arg0->m_1c[arg2].m_4 == 0) {
        s32 r0 = sub_main_0012FA94(arg1, 0);
        s32 r2 = sub_main_0012FA94(arg1, 2);
        sub_main_0014D098(arg0->m_1c[arg2].m_0, arg1, 0, r0, r2);
    } else {
        s32 r = sub_main_0012FA94(arg1, 1);
        sub_main_0014D098(arg0->m_1c[arg2].m_0, arg1, 1, r, 0);
    }
}
