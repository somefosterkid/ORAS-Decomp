//! DllSubScreenTutorial:0x00000F48 sub_DllSubScreenTutorial_00000F48
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"
extern "C" s32 sub_DllSubScreenTutorial_000002D0(...);

extern "C" void sub_DllSubScreenTutorial_00000F48(Unk_DllSubScreenTutorial_vtable_000022B0 *arg0) {
    sub_DllSubScreenTutorial_000002D0(((s32)arg0->m_5c), ((s32)arg0->m_58), 0);
    sub_DllSubScreenTutorial_000002D0(((s32)arg0->m_5c), ((s32)arg0->m_58), 1);
}
