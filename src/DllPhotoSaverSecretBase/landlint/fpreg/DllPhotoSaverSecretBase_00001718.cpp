//@flags: fpreg
//! DllPhotoSaverSecretBase:0x00001718 sub_DllPhotoSaverSecretBase_00001718
#include "types.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_000033DC.h"
#include "DllPhotoSaverSecretBase/sub_DllPhotoSaverSecretBase_000003A8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllPhotoSaverSecretBase_00000200(void* allocation);
#include "proto/sub_DllPhotoSaverSecretBase_000002C8.h"
#include "proto/sub_DllPhotoSaverSecretBase_00000348.h"
extern "C" s32 sub_DllPhotoSaverSecretBase_00000370(int);
#include "proto/sub_DllPhotoSaverSecretBase_00000390.h"

extern "C" s32 sub_DllPhotoSaverSecretBase_00001390(u8 *);







extern "C" s32 sub_DllPhotoSaverSecretBase_00001718(Unk_DllPhotoSaverSecretBase_vtable_000033DC *arg0) {
    void *temp_r0;
    void *temp_s16;
    s32 var_r0;

    sub_DllPhotoSaverSecretBase_000002C8();
    var_r0 = sub_DllPhotoSaverSecretBase_000003A8(sub_DllPhotoSaverSecretBase_00000390());
    if (var_r0 != 0) {
        temp_r0 = arg0->m_60;
        if (temp_r0 == 0) {
            return 1;
        }
        temp_s16 = arg0->m_24;
        arg0->m_24 = temp_r0;
        sub_DllPhotoSaverSecretBase_00000370(0x20);
        sub_DllPhotoSaverSecretBase_00001390((u8 *)arg0);
        sub_DllPhotoSaverSecretBase_00000348(0x20);
        sub_DllPhotoSaverSecretBase_00000200(arg0->m_60);
        arg0->m_24 = temp_s16;
        arg0->m_60 = 0;
        sub_DllPhotoSaverSecretBase_00000370(0x20);
        var_r0 = 1;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
