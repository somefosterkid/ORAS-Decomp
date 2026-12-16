//! 0x004412AC sub_main_004412AC
#include "types.h"
#include "main/Unk_sub_main_004412AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00134924(...);
extern "C" s32 sub_main_003016E0(...);


extern "C" void sub_main_004412AC(Unk_sub_main_004412AC_Arg0 *arg0) {
    arg0->m_30 = 0;
    arg0->m_48 = 0;
    arg0->m_44 = 0;
    arg0->m_4c = 3;
    arg0->m_1fa = 0;
    arg0->m_20 = 0;
    arg0->m_28 = 0;
    arg0->m_2c = 0;
    sub_main_00134924(&arg0->m_50, arg0->m_54, &arg0->m_54);
    sub_main_003016E0(&arg0->m_60, 0x190);
    sub_main_003016E0(&arg0->m_1f0, 0xA);
}
