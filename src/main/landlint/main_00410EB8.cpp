//! 0x00410EB8 sub_main_00410EB8
#include "types.h"
#include "main/sub_main_00410EB8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void sub_main_00410EB8(Unk_Obj_0040EED4 *arg0, Unk_main_struct_0040EA3C_A2 *arg1) {
    s32 temp_r2;

    temp_r2 = (arg0->m_C & ~0x700 & ~0xFE) | (-0x1F801 & (arg1->m_0 * 2));
    arg0->m_C = temp_r2;
    arg0->m_C = (s32) ((0x3F800 & (static_cast<u16>(arg1->m_2) << 0xB)) | (temp_r2 & ~0x3F800));
}
