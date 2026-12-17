//! 0x004CBC14 sub_main_004CBC14
#include "types.h"
#include "main/Unk_sub_main_004CBC14_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" f32 sub_main_004CA2B4(s32, int);

extern "C" f32 sub_main_004CBC14(Unk_sub_main_004CBC14_Arg0 *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->m_8c;
    if (temp_r0 == 0) {
        return 0.0f;
    }
    return sub_main_004CA2B4(temp_r0, 0);
}
