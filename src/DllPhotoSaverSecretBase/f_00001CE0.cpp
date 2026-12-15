#include "types.h"
u32 sub_004C4D44(u32 a);
u32 sub_00362248(u32 a, u32 b, void* c, u32 d);
extern "C" u8 data_DllPhotoSaverSecretBase_000030CC[];

//! DllPhotoSaverSecretBase:0x00001CE0 f_DllPhotoSaverSecretBase_00001CE0
u32 f_DllPhotoSaverSecretBase_00001CE0(u32 a)
{
    u32 v = sub_004C4D44(a);
    return sub_00362248(v, 0, data_DllPhotoSaverSecretBase_000030CC, 4);
}
