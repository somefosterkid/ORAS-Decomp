//! DllPhotoSaverSecretBase:0x00002230 sub_DllPhotoSaverSecretBase_00002230
#include "types.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_000002C8.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_00000308.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_00000348.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_00000390.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_00000398.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_000003A0.h"
#include "DllPhotoSaverSecretBase/Unk_sub_DllPhotoSaverSecretBase_00002230_temp_r4.h"
#include "DllPhotoSaverSecretBase/Unk_sub_DllPhotoSaverSecretBase_00002230_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;














extern "C" void sub_DllPhotoSaverSecretBase_00002230(Unk_sub_DllPhotoSaverSecretBase_00002230_Arg0 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    Unk_sub_DllPhotoSaverSecretBase_00002230_temp_r4 *temp_r4;

    temp_r4 = (Unk_sub_DllPhotoSaverSecretBase_00002230_temp_r4 *)((u8 *)arg0 - offsetof(Unk_sub_DllPhotoSaverSecretBase_00002230_temp_r4, m_20));
    sub_DllPhotoSaverSecretBase_00000348(0x20);
    sub_DllPhotoSaverSecretBase_000002C8();
    temp_r0 = sub_DllPhotoSaverSecretBase_00000390();
    temp_r5 = temp_r4->m_30;
    temp_r0_2 = sub_DllPhotoSaverSecretBase_00000308(temp_r5, sub_DllPhotoSaverSecretBase_00000398(temp_r0, 0x8058, 0x100, 0x200), 0x10);
    temp_r4->m_60 = temp_r0_2;
    sub_DllPhotoSaverSecretBase_000003A0(temp_r0, temp_r0_2, 0, 0);
}
