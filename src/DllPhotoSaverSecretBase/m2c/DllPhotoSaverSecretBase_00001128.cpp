//! DllPhotoSaverSecretBase:0x00001128 sub_DllPhotoSaverSecretBase_00001128
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_00003394.h"
extern "C" s32 sub_DllPhotoSaverSecretBase_00000238(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000240(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000248(...);



extern "C" void sub_DllPhotoSaverSecretBase_00001128(Unk_DllPhotoSaverSecretBase_vtable_00003394 *arg0) {
    if (sub_DllPhotoSaverSecretBase_00000238() != 0) {
        sub_DllPhotoSaverSecretBase_00000248(((s32)arg0->m_5c), sub_DllPhotoSaverSecretBase_00000240(arg0), 0);
    }
}
