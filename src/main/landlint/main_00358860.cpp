//! 0x00358860 sub_main_00358860
#include "types.h"
#include "main/Unk_sub_main_00358860_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_00145334(...);
extern "C" s32 sub_main_00123574(...);
extern "C" s32 sub_main_004194A8(...);



extern "C" Unk_sub_main_00358860_Arg0 *sub_main_00358860(Unk_sub_main_00358860_Arg0 *arg0, s32 arg1) {
    arg0->m_68 = 0;
    arg0->m_6c = 0;
    arg0->m_74 = 0;
    arg0->m_80 = 0;
    arg0->m_84 = 0;
    arg0->m_88 = 0;
    arg0->m_8c = 0;
    arg0->m_90 = 0;
    arg0->m_92 = 0;
    sub_00145334(arg0, arg1, 0x68);
    arg0->m_7c = sub_main_00123574(arg0->m_49 * 8, arg0->m_0);
    arg0->m_78 = sub_main_004194A8(arg0->m_0);
    return arg0;
}
