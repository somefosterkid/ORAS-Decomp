//! DllPhotoViewer:0x0000139C sub_DllPhotoViewer_0000139C
#include "types.h"
#include "DllPhotoViewer/Unk_sub_DllPhotoViewer_0000139C_temp_r0_3_0.h"
#include "DllPhotoViewer/Unk_sub_DllPhotoViewer_0000139C_temp_r0_3.h"
#include "DllPhotoViewer/Unk_sub_DllPhotoViewer_0000139C_temp_r0.h"
#include "DllPhotoViewer/Unk_sub_DllPhotoViewer_0000139C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllPhotoViewer_000002B8(...);
extern "C" s32 sub_DllPhotoViewer_00000350(...);
extern "C" s32 sub_DllPhotoViewer_00000358(...);
extern "C" s32 sub_DllPhotoViewer_00000360(...);
extern "C" s32 sub_DllPhotoViewer_00000368(...);






extern s32 data_DllPhotoViewer_00002354;

extern "C" void sub_DllPhotoViewer_0000139C(Unk_sub_DllPhotoViewer_0000139C_Arg0 *arg0) {
    Unk_sub_DllPhotoViewer_0000139C_temp_r0_3 *temp_r0_3;
    Unk_sub_DllPhotoViewer_0000139C_temp_r0 *temp_r0;
    Unk_sub_DllPhotoViewer_0000139C_temp_r0 *temp_r0_2;

    temp_r0 = arg0->m_8C;
    arg0->m_0 = &data_DllPhotoViewer_00002354;
    if (temp_r0 != 0) {
        temp_r0->m_4 = 0;
        sub_DllPhotoViewer_000002B8(arg0->m_90);
        temp_r0_2 = arg0->m_8C;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_4 = 0;
            _ZdlPv();
            arg0->m_8C = 0;
        }
    }
    temp_r0_3 = arg0->m_80;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
        arg0->m_80 = 0;
    }
    sub_DllPhotoViewer_00000350(arg0->m_5C);
    sub_DllPhotoViewer_00000358(arg0);
    sub_DllPhotoViewer_00000360(arg0);
    sub_DllPhotoViewer_00000368(arg0);
}
