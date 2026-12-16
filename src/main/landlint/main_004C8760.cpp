//! 0x004C8760 sub_main_004C8760
#include "types.h"
#include "main/Unk_sub_main_004C8760_Arg1.h"
#include "main/Unk_sub_main_004C8760_Arg0_8.h"
#include "main/Unk_sub_main_004C8760_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" f32 sub_main_002021A8(s32, s16);

extern "C" void sub_main_004C8760(Unk_sub_main_004C8760_Arg0 *arg0, Unk_sub_main_004C8760_Arg1 *arg1) {
    arg1->m_0 = sub_main_002021A8(arg0->m_4, arg0->m_8->m_c);
    arg1->m_4 = sub_main_002021A8(arg0->m_4, arg0->m_8->m_e);
}
