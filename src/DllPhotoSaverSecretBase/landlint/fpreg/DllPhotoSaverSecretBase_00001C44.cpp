//@flags: fpreg
//! DllPhotoSaverSecretBase:0x00001C44 sub_DllPhotoSaverSecretBase_00001C44
#include "types.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_00000218.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_00000288.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_00000290.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_00000298.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_000003F0.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_00000420.h"
#include "DllPhotoSaverSecretBase/Unk_sub_DllPhotoSaverSecretBase_00001C44_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;














extern s32 data_DllPhotoSaverSecretBase_00003010;

extern "C" void sub_DllPhotoSaverSecretBase_00001C44(Unk_sub_DllPhotoSaverSecretBase_00001C44_Arg0 *arg0, s32 arg1) {
    s32 temp_r4;
    u32 var_r4;

    var_r4 = 0;
    arg0->m_88 = 0;
    do {
        sub_DllPhotoSaverSecretBase_000003F0(sub_DllPhotoSaverSecretBase_00000218(arg0), 0, *(s32 *)((u8 *)&data_DllPhotoSaverSecretBase_00003010 + (var_r4 * 0x1C)), 0);
        var_r4 += 1;
    } while (var_r4 < 2U);
    sub_DllPhotoSaverSecretBase_00000420(arg0->m_84, 0);
    temp_r4 = sub_DllPhotoSaverSecretBase_00000288(sub_DllPhotoSaverSecretBase_00000218(arg0), 1);
    sub_DllPhotoSaverSecretBase_00000290(sub_DllPhotoSaverSecretBase_00000218(arg0), temp_r4, arg1);
    sub_DllPhotoSaverSecretBase_00000298(sub_DllPhotoSaverSecretBase_00000218(arg0), temp_r4);
}
