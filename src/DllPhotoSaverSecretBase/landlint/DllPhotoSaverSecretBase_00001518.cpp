//! DllPhotoSaverSecretBase:0x00001518 _ZN43Unk_DllPhotoSaverSecretBase_vtable_00003394D1Ev
#include "types.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_00003394.h"
extern "C" void sub_DllPhotoSaverSecretBase_00000230(Unk_DllPhotoSaverSecretBase_vtable_00003394 *self);
extern "C" void sub_DllPhotoSaverSecretBase_000002F8(Unk_DllPhotoSaverSecretBase_vtable_00003394 *self);
Unk_DllPhotoSaverSecretBase_vtable_00003394::~Unk_DllPhotoSaverSecretBase_vtable_00003394()
{
    sub_DllPhotoSaverSecretBase_00000230(this);
    sub_DllPhotoSaverSecretBase_000002F8(this);
}
