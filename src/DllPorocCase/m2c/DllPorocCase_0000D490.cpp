//! DllPorocCase:0x0000D490 sub_DllPorocCase_0000D490
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C1C.h"
extern "C" s32 sub_DllPorocCase_0000021C(...);
extern "C" s32 sub_DllPorocCase_000004D4(...);
extern "C" s32 sub_DllPorocCase_000004E4(...);
extern "C" s32 sub_DllPorocCase_00000C74(...);




extern "C" void sub_DllPorocCase_0000D490(Unk_DllPorocCase_vtable_00010C1C *arg0) {
    if (sub_DllPorocCase_000004D4() != 0) {
        sub_DllPorocCase_000004E4(((s32)arg0->m_5c), sub_DllPorocCase_0000021C(arg0), 0);
        sub_DllPorocCase_00000C74(((s32)arg0->m_5c), 0);
    }
}
