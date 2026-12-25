//! DllSequence:0x00005620 sub_DllSequence_00005620
#include "types.h"
#include "proto/sub_DllSequence_0000A904.h"
#include "DllSequence/Unk_sub_DllSequence_00005620_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000002F8(...);


extern "C" void sub_DllSequence_00005620(Unk_sub_DllSequence_00005620_Arg0 *arg0) {
    arg0->m_38 = (f32) (1.0f - sub_DllSequence_0000A904(reinterpret_cast<Unk_DllSequence_TweenBase *>(arg0)));
    sub_DllSequence_000002F8(arg0->m_3c, &arg0->m_2c);
}
