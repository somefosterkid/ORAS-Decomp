//@flags: O2
//! 0x003BD364 sub_main_003BD364
#include "types.h"
#include "main/sub_main_003BADB8.h"
#include "main/Unk_sub_main_003BD364_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





extern s32 data_005DECAC;
extern s32 data_0062C488;

extern "C" void sub_main_003BD364(Unk_sub_main_003BD364_Arg0 *arg0) {
    Unk_sub_main_003BD364_Arg0 *arg0_c = arg0;
    s32 temp_r0;

    arg0_c->m_0 = &data_005DECAC;
    temp_r0 = arg0_c->m_4;
    if (temp_r0 != data_0062C488) {
        if (temp_r0 != 0) {
            sub_main_003BADB8(temp_r0, arg0_c);
        }
        arg0_c->m_4 = (s32) data_0062C488;
    }
    operator delete(arg0_c);
}
