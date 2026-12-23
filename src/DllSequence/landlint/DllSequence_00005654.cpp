//! DllSequence:0x00005654 sub_DllSequence_00005654
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017B10.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" void sub_DllSequence_00005654(Unk_DllSequence_vtable_00017B10 *arg0) {
    s32 temp_r2;

    temp_r2 = arg0->m_1c;
    { s32 *g_20 = (s32 *)(&arg0->m_20); arg0->m_20 = (s32) (((*g_20) - temp_r2) + temp_r2); }
}
