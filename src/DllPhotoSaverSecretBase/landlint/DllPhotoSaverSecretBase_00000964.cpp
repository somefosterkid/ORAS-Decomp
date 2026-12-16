//! DllPhotoSaverSecretBase:0x00000964 sub_DllPhotoSaverSecretBase_00000964
#include "types.h"
#include "DllPhotoSaverSecretBase/Unk_sub_DllPhotoSaverSecretBase_00000964_temp_r0_0.h"
#include "DllPhotoSaverSecretBase/Unk_sub_DllPhotoSaverSecretBase_00000964_temp_r0.h"
#include "DllPhotoSaverSecretBase/Unk_sub_DllPhotoSaverSecretBase_00000964_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000210(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000218(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000220(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000228(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000230(...);






extern "C" void sub_DllPhotoSaverSecretBase_00000964(Unk_sub_DllPhotoSaverSecretBase_00000964_Arg0 *arg0) {
    Unk_sub_DllPhotoSaverSecretBase_00000964_temp_r0 *temp_r0;

    if (arg0->m_80 != 0) {
        sub_DllPhotoSaverSecretBase_00000210(arg0->m_80);
        _ZdlPv();
        arg0->m_80 = 0;
    }
    temp_r0 = arg0->m_84;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_84 = 0;
    }
    s32 afret0 = sub_DllPhotoSaverSecretBase_00000218(arg0);
    sub_DllPhotoSaverSecretBase_00000220(afret0);
    s32 afret1 = sub_DllPhotoSaverSecretBase_00000218(arg0);
    sub_DllPhotoSaverSecretBase_00000228(afret1);
    sub_DllPhotoSaverSecretBase_00000230(arg0);
}
