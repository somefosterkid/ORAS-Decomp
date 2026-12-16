//@flags: O2
//! 0x00476C08 sub_main_00476C08
#include "types.h"
#include "main/Unk_sub_main_00476C08_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0048830C(...);

extern "C" void sub_main_00476C08(Unk_sub_main_00476C08_Arg0 *arg0) {
    s32 temp_r1;

    arg0->m_343 = 1;
    arg0->m_2c4 = 0.0f;
    arg0->m_2c8 = 0.0f;
    arg0->m_2cc = 0.0f;
    arg0->m_2d0 = 0.0f;
    temp_r1 = arg0->m_1d4;
    arg0->m_2d4 = 0.0f;
    if (temp_r1 != 0) {
        sub_main_0048830C(temp_r1);
    }
}
