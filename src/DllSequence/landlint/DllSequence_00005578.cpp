//! DllSequence:0x00005578 sub_DllSequence_00005578
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017B10.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllSequence_000001D8(void *cursor, void *out, s32 advance);

extern "C" void sub_DllSequence_00005578(Unk_DllSequence_vtable_00017B10 *arg0, void *arg1) {
    s32 sp0;
    s32 sp4;
    s8 var_r0;

    sub_DllSequence_000001D8(arg1, &sp0, 1);
    sub_DllSequence_000001D8(arg1, &sp4, 1);
    arg0->m_3c = 0;
    if (sp4 == 2) {
        var_r0 = 1;
    } else if (sp4 == 0) {
        var_r0 = 2;
    } else {
        var_r0 = -1;
    }
    if (var_r0 != -1) arg0->m_3c = var_r0;
    switch (sp0) {
    case 0:
        arg0->m_2c = 1.0f;
        arg0->m_30 = 1.0f;
        arg0->m_34 = 1.0f;
        break;
    case 1:
        arg0->m_2c = 0.0f;
        arg0->m_30 = 0.0f;
        arg0->m_34 = 0.0f;
        break;
    }
    arg0->m_38 = 1.0f;
}
