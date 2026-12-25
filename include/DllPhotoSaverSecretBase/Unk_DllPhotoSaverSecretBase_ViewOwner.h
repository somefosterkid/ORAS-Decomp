#ifndef INCLUDE_DLLPHOTOSAVERSECRETBASE_VIEWOWNER_H
#define INCLUDE_DLLPHOTOSAVERSECRETBASE_VIEWOWNER_H
#include "types.h"
#include "HeapNew.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_Jpeg.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_00003320.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_00003394.h"

// DllPhotoSaverSecretBase 000004B0: the object that makes the two views. Names are guesses.
class Unk_DllPhotoSaverSecretBase_ViewOwner {
public:
    u8 unk_0[0x20];
    Unk_DllPhotoSaverSecretBase_vtable_00003320_Poly m_20;  // +0x20, the lower view's listener
    u8 unk_24[4];
    Unk_DllPhotoSaverSecretBase_Env m_28;                   // +0x28 (its +4 is the heap)
    u8 unk_34[0x24];
    Unk_DllPhotoSaverSecretBase_vtable_00003394* m_58;
    Unk_DllPhotoSaverSecretBase_vtable_00003320* m_5c;
};
#endif
