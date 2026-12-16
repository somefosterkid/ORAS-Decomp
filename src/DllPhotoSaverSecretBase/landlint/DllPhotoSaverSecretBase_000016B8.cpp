//! DllPhotoSaverSecretBase:0x000016B8 sub_DllPhotoSaverSecretBase_000016B8
#include "types.h"
#include "DllPhotoSaverSecretBase/Unk_sub_DllPhotoSaverSecretBase_000016B8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPhotoSaverSecretBase_000002C8(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000308(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000348(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000390(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000398(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_000003A0(...);






extern "C" void sub_DllPhotoSaverSecretBase_000016B8(Unk_sub_DllPhotoSaverSecretBase_000016B8_Arg0 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    sub_DllPhotoSaverSecretBase_00000348(0x20);
    sub_DllPhotoSaverSecretBase_000002C8();
    temp_r0 = sub_DllPhotoSaverSecretBase_00000390();
    temp_r5 = arg0->m_30;
    temp_r0_2 = sub_DllPhotoSaverSecretBase_00000308(temp_r5, sub_DllPhotoSaverSecretBase_00000398(temp_r0, 0x8058, 0x100, 0x200), 0x10);
    arg0->m_60 = temp_r0_2;
    sub_DllPhotoSaverSecretBase_000003A0(temp_r0, temp_r0_2, 0, 0);
}
