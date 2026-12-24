//! DllField:0x000D0988 sub_DllField_000D0988
#include "types.h"
#include "DllField/sub_DllField_0006B910.h"
#include "DllField/sub_DllField_000E8CFC.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_0006A44C(u8 *);

#include "DllField/sub_DllField_0006CF10.h"
extern "C" s32 sub_DllField_000B1B34(Unk_sub_DllField_0006CF10_Arg0 *, s32 *);






extern "C" s32 sub_DllField_000D0988(Unk_DllField_vtable_0010B094 *arg0) {
    s32 sp0[4];
    s32 sp10[4];

    sub_DllField_0006CF10(arg0->m_48, 1);
    if (sub_DllField_0006B910((&arg0->m_48->m_e0)) != 0x67) {
        return 0x25;
    }
    sub_DllField_0006A44C((u8 *)arg0);
    sub_DllField_000E8CFC(&sp10[0], (&arg0->m_48->m_e0));
    CopyBlockTo<s32, 4>((s32 *) &sp0[0], (const s32 *) &sp10[0]);
    sub_DllField_000B1B34(arg0->m_48, &sp0[0]);
    return 1;
}
