//! 0x004E7404 sub_main_004E7404
#include "types.h"
#include "main/Unk_sub_main_004E7404_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" u8 sub_main_004E7404(Unk_sub_main_004E7404_Arg0 *arg0) {
    u8 temp_r1;

    temp_r1 = arg0->m_5A;
    if ((temp_r1 != 0x1A) && (temp_r1 != 0x1B)) {
        return (u8) arg0->m_50;
    }
    return (u8) ((u32) (arg0->m_5C << 0x13) >> 0x18);
}
