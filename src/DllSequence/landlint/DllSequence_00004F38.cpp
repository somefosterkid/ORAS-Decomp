//! DllSequence:0x00004F38 sub_DllSequence_00004F38
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_000179C0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_000001D8(s32, s32 *, int);

extern "C" void sub_DllSequence_00004F38(Unk_DllSequence_vtable_000179C0 *arg0, s32 arg1) {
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
    arg0->m_38 = 0.0f;
}
