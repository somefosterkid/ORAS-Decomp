//! DllSequence:0x00013EBC sub_DllSequence_00013EBC
#include "types.h"
#include "DllSequence/Unk_sub_DllSequence_00013EBC_Arg0_C.h"
#include "DllSequence/Unk_sub_DllSequence_00013EBC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" f32 sub_DllSequence_00000C48(s32);

extern "C" void sub_DllSequence_00013EBC(Unk_sub_DllSequence_00013EBC_Arg0 *arg0) {
    arg0->m_28 = 1;
    arg0->m_c->m_2c0 = sub_DllSequence_00000C48(0x40001);
}
