#include "types.h"
#define UNK_DLLPHOTOSAVER_34E8_DTOR_OUT_OF_LINE
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_000034E8.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPhotoSaverSecretBase_00000200(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllPhotoSaverSecretBase:0x00002194 Unk_DllPhotoSaverSecretBase_vtable_000034E8D0Ev
//! DllPhotoSaverSecretBase:0x000021CC Unk_DllPhotoSaverSecretBase_vtable_000034E8D2Ev
Unk_DllPhotoSaverSecretBase_vtable_000034E8::~Unk_DllPhotoSaverSecretBase_vtable_000034E8() {
    if (m_14) {
        f_DllPhotoSaverSecretBase_00000200(m_14);
        m_14 = 0;
    }
}
