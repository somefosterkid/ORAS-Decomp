//! DllField:0x00014128 sub_DllField_00014128
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_0010704C.h"
extern "C" s32 sub_DllField_00000230(...);

extern "C" void sub_DllField_00014128(Unk_DllField_vtable_0010704C *arg0) {
    sub_DllField_00000230(((s32)arg0->m_5c), ((s32)arg0->m_58), 0);
    sub_DllField_00000230(((s32)arg0->m_5c), ((s32)arg0->m_58), 1);
}
