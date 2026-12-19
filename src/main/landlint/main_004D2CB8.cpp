//! 0x004D2CB8 sub_main_004D2CB8
#include "types.h"
#include "proto/sub_main_004D26B0.h"
#include "main/Unk_sub_main_004D2CB8_Arg0.h"
#include "main/Unk_main_struct_003B4BC8_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_004D1A00(...);
extern "C" s32 sub_main_004D22F0(...);



extern "C" s32 sub_main_004D2CB8(Unk_sub_main_004D2CB8_Arg0 *arg0, Unk_main_struct_003B4BC8_A1 *arg1) {
    if ((sub_main_004D26B0(arg0->m_c) == arg1->m_4) && (sub_main_004D22F0(arg0->m_c) == arg1->m_0) && (sub_main_004D1A00(arg0->m_c, &arg1->m_6) != 0)) {
        return 1;
    }
    return 0;
}
