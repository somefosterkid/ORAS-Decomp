//! DllField:0x00014154 sub_DllField_00014154
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_0010704C.h"
extern "C" s32 sub_DllField_00000308(...);
extern "C" s32 sub_DllField_00000488(...);
extern "C" s32 sub_DllField_00000508(...);



extern "C" void sub_DllField_00014154(Unk_DllField_vtable_0010704C *arg0) {
    sub_DllField_00000488();
    if ((arg0->m_90 != 0) && (sub_DllField_00000308(((s32)arg0->m_5c), 1, ((s32)arg0->m_8c)) != 0)) {
        arg0->m_90 = 0U;
        sub_DllField_00000508(((s32)arg0->m_5c), 1, ((s32)arg0->m_8c), 0);
    }
}
