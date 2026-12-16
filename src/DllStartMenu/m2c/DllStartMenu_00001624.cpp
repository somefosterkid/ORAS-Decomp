//! DllStartMenu:0x00001638 sub_DllStartMenu_00001638
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllStartMenu/Unk_DllStartMenu_vtable_00002218.h"
extern "C" s32 sub_DllStartMenu_000003D0(...);

extern "C" void sub_DllStartMenu_00001638(Unk_DllStartMenu_vtable_00002218 *arg0) {
    sub_DllStartMenu_000003D0(((s32)arg0->m_5c), ((s32)arg0->m_58), 0);
    sub_DllStartMenu_000003D0(((s32)arg0->m_5c), ((s32)arg0->m_58), 1);
}
