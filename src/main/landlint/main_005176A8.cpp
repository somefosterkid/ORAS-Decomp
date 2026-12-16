//! 0x005176A8 sub_main_005176A8
#include "types.h"
#include "main/Unk_sub_main_005176A8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_main_005176A8(Unk_sub_main_005176A8_Arg0 *arg0) {
    arg0->m_0 = 0x67452301;
    arg0->m_4 = 0xEFCDAB89;
    arg0->m_8 = -0x67452302;
    arg0->m_C = 0x10325476;
    arg0->m_10 = 0xC3D2E1F0;
    arg0->m_14 = 0x5A827999;
    arg0->m_18 = 0x6ED9EBA1;
    arg0->m_1C = 0x8F1BBCDC;
    arg0->m_20 = 0xCA62C1D6;
    return 0;
}
