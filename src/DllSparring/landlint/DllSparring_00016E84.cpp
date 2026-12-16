//! DllSparring:0x00016E84 sub_DllSparring_00016E84
#include "types.h"
#include "DllSparring/Unk_sub_DllSparring_00016E84_temp_r0_0.h"
#include "DllSparring/Unk_sub_DllSparring_00016E84_temp_r0.h"
#include "DllSparring/Unk_sub_DllSparring_00016E84_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" f32 sub_DllSparring_00016E84(Unk_sub_DllSparring_00016E84_Arg0 *arg0) {
    Unk_sub_DllSparring_00016E84_temp_r0 *temp_r0;

    temp_r0 = arg0->m_c;
    if (temp_r0 != 0) {
        return temp_r0->m_0->m_18((u8 * *)temp_r0, 0.0f);
    }
    return 0.0f;
}
