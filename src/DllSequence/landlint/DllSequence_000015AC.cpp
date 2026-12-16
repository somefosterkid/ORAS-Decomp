//! DllSequence:0x000015AC sub_DllSequence_000015AC
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_000015AC_temp_r0.h"
#include "DllSequence/Unk_sub_DllSequence_000015AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000220(...);
extern "C" s32 sub_DllSequence_00000228(...);


extern "C" void sub_DllSequence_000015AC(Unk_sub_DllSequence_000015AC_Arg0 *arg0) {
    Unk_sub_DllSequence_000015AC_temp_r0 *temp_r0;

    temp_r0 = arg0->m_C;
    if ((s32) temp_r0->m_144 >= 0) {
        sub_DllSequence_00000220(0, 0, 0);
        return;
    }
    sub_DllSequence_00000228(temp_r0->m_2D4, arg0->m_2C);
    arg0->m_C->m_144 = (s32) arg0->m_2C;
    if (arg0->m_30 != 0) {
        arg0->m_C->m_148 = 1;
    }
}
