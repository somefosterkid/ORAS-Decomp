//! 0x004AA0B8 sub_main_004AA0B8
#include "types.h"
#include "main/Unk_sub_main_004AA0B8_Arg0.h"
#include "main/Unk_sub_main_004AA0B8_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_004AA0B8(Unk_sub_main_004AA0B8_Arg0 *arg0, Unk_sub_main_004AA0B8_Arg1 *arg1) {
    s32 temp_r2;

    temp_r2 = (s32) (arg0->m_4 - arg0->m_0) >> 1;
    if (!((u32) temp_r2 <= 0x100U)) {
        return 0xE0E046C8;
    }
        arg1->m_0 = temp_r2;
        arg1->m_4 = (s32) arg0->m_0;
        return 0;
    return 0xE0E046C8;
}
