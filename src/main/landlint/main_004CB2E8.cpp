//! 0x004CB2E8 sub_main_004CB2E8
#include "types.h"
#include "main/Unk_sub_main_004CB2E8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" f32 sub_main_004CA344();

extern "C" f32 sub_main_004CB2E8(Unk_sub_main_004CB2E8_Arg0 *arg0) {
    if (arg0->m_90 == 0) {
        return 0.0f;
    }
    return sub_main_004CA344();
}
