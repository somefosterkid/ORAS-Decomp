//! DllBag:0x0000D9AC sub_DllBag_0000D9AC
#include "types.h"
#include "DllBag/Unk_sub_DllBag_0000D9AC_Arg0_58_0.h"
#include "DllBag/Unk_sub_DllBag_0000D9AC_Arg0_58.h"
#include "DllBag/Unk_sub_DllBag_0000D9AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBag_000008D0(...);
extern "C" s32 sub_DllBag_00002368(...);


extern "C" s32 sub_DllBag_0000D9AC(Unk_sub_DllBag_0000D9AC_Arg0 *arg0) {
    if (sub_DllBag_000008D0(arg0->m_58->m_0->m_8, 1, 0x61) == 0) {
        return 0xE;
    }
    return sub_DllBag_00002368(arg0);
}
