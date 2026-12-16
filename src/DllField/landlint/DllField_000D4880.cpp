//! DllField:0x000D4880 sub_DllField_000D4880
#include "types.h"
#include "DllField/Unk_sub_DllField_000D4880_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000693CC(u8 *, f32, f32);
extern "C" s32 sub_DllField_000694E4(f32, f32);


extern "C" s32 sub_DllField_000D4880(Unk_sub_DllField_000D4880_Arg0 *arg0) {
    sub_DllField_000694E4(0.0f, 0.0f);
    sub_DllField_000693CC((u8 *)arg0, 0.0f, 0.0f);
    arg0->m_12A = 0;
    arg0->m_12C = 0;
    return 1;
}
