//! DllDialogCommon:0x000008D0 sub_DllDialogCommon_000008D0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllDialogCommon/Unk_DllDialogCommon_vtable_00001248.h"
extern "C" s32 sub_DllDialogCommon_00000220(...);

extern "C" void sub_DllDialogCommon_000008D0(Unk_DllDialogCommon_vtable_00001248 *arg0) {
    sub_DllDialogCommon_00000220(((s32)arg0->m_5c), ((s32)arg0->m_58), 0);
    sub_DllDialogCommon_00000220(((s32)arg0->m_5c), ((s32)arg0->m_58), 1);
}
