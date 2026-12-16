//! DllPhotoViewer:0x000014E0 sub_DllPhotoViewer_000014E0
#include "types.h"
#include "DllPhotoViewer/Unk_sub_DllPhotoViewer_000014E0_temp_r0.h"
#include "DllPhotoViewer/Unk_sub_DllPhotoViewer_000014E0_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllPhotoViewer_000014E0(Unk_sub_DllPhotoViewer_000014E0_Arg0 *arg0, s32 arg1) {
    u8 temp_r2;
    Unk_sub_DllPhotoViewer_000014E0_temp_r0 *temp_r0;

    temp_r0 = (Unk_sub_DllPhotoViewer_000014E0_temp_r0 *)((u8 *)arg0 - offsetof(Unk_sub_DllPhotoViewer_000014E0_temp_r0, m_24));
    temp_r2 = temp_r0->m_59;
    switch (temp_r2) {                              /* irregular */
    case 7:
    case 8:
        /* fallthrough */
    case 11:
        if ((arg1 == 1) && (temp_r0->m_b8 == 0)) {
            temp_r0->m_b8 = 2U;
        }
        return 0;
    default:
        return 1;
    }
}
