//! 0x004CB2B0 sub_main_004CB2B0
#include "types.h"
#include "main/Unk_sub_main_004CB2B0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" f32 sub_main_004CA2B4();

extern "C" f32 sub_main_004CB2B0(Unk_sub_main_004CB2B0_Arg0 *arg0) {
    if (arg0->m_90 == 0) {
        return 0.0f;
    }
    return sub_main_004CA2B4();
}
