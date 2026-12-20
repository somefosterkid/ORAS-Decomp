//! 0x00410BE8 sub_main_00410BE8
#include "types.h"
#include "main/Unk_main_struct_0040BE94_A1.h"
#include "main/Unk_sub_main_00410BE8_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00410BE8(Unk_main_struct_0040BE94_A1 *arg0, Unk_sub_main_00410BE8_Arg1 *arg1) {
    s32 temp_r2;

    temp_r2 = (arg0->m_4 & ~0x7000 & ~0xFE0) | (-0x1F8001 & (arg1->m_0 << 5));
    arg0->m_4 = temp_r2;
    arg0->m_4 = (s32) ((-0x60000001 & (arg1->m_2 << 0xF)) | (temp_r2 & ~0x1FC00000 & ~0x3F8000));
}
