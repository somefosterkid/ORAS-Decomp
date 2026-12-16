//! DllGameClearSave:0x00000BB4 sub_DllGameClearSave_00000BB4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_000010F0.h"
extern "C" s32 sub_DllGameClearSave_000002D8(...);
extern "C" s32 sub_DllGameClearSave_000002E0(...);


extern "C" void sub_DllGameClearSave_00000BB4(Unk_DllGameClearSave_vtable_000010F0 *arg0) {
    sub_DllGameClearSave_000002D8(((s32)arg0->m_5c), ((s32)arg0->m_58), 0);
    sub_DllGameClearSave_000002E0(arg0->m_74, 0);
}
