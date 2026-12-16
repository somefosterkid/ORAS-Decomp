//! DllPhotoSaverSecretBase:0x00000A04 sub_DllPhotoSaverSecretBase_00000A04
#include "types.h"
#include "DllPhotoSaverSecretBase/Unk_sub_DllPhotoSaverSecretBase_00000A04_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPhotoSaverSecretBase_00000218(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000238(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000240(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000248(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000250(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000258(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000260(...);







extern "C" void sub_DllPhotoSaverSecretBase_00000A04(Unk_sub_DllPhotoSaverSecretBase_00000A04_Arg0 *arg0) {
    s32 temp_r5;

    if (sub_DllPhotoSaverSecretBase_00000238() != 0) {
        temp_r5 = sub_DllPhotoSaverSecretBase_00000240(arg0);
        sub_DllPhotoSaverSecretBase_00000248(sub_DllPhotoSaverSecretBase_00000218(arg0), temp_r5, 0);
        sub_DllPhotoSaverSecretBase_00000250(sub_DllPhotoSaverSecretBase_00000218(arg0), 1);
        if (sub_DllPhotoSaverSecretBase_00000258(arg0->m_84) != 0) {
            sub_DllPhotoSaverSecretBase_00000260(arg0->m_84, sub_DllPhotoSaverSecretBase_00000240(arg0), 1);
        }
    }
}
