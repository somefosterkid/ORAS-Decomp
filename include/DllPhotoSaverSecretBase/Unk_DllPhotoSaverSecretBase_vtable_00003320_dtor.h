// g6t2670: the destructor of Unk_DllPhotoSaverSecretBase_vtable_00003320 as the inline function the game's derived destructors contain
// (its own out-of-line copy is a row of this class).
#ifndef INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_VTABLE_00003320_DTOR_H
#define INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_VTABLE_00003320_DTOR_H

#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_00003320.h"

extern "C" void *sub_DllPhotoSaverSecretBase_00000210(void *);
extern "C" void *sub_DllPhotoSaverSecretBase_00000218(void *);
extern "C" void sub_DllPhotoSaverSecretBase_00000220(void *);
extern "C" void sub_DllPhotoSaverSecretBase_00000228(void *);
extern "C" void sub_DllPhotoSaverSecretBase_00000230(void *);
extern "C" void sub_DllPhotoSaverSecretBase_000002F8(void *);

static inline void Finalize(Unk_DllPhotoSaverSecretBase_vtable_00003320 *self)
{
    if (self->m_80 != 0) {
        operator delete(sub_DllPhotoSaverSecretBase_00000210(self->m_80));
        self->m_80 = 0;
    }
    if (self->m_84 != 0) {
        delete self->m_84;
        self->m_84 = 0;
    }
    sub_DllPhotoSaverSecretBase_00000220(sub_DllPhotoSaverSecretBase_00000218(self));
    sub_DllPhotoSaverSecretBase_00000228(sub_DllPhotoSaverSecretBase_00000218(self));
    sub_DllPhotoSaverSecretBase_00000230(self);
    sub_DllPhotoSaverSecretBase_000002F8(self);
}

// the file that emits the out-of-line copy defines the destructor itself
#ifndef PHOTOSAVER_3320_DTOR_OUT_OF_LINE
inline Unk_DllPhotoSaverSecretBase_vtable_00003320::~Unk_DllPhotoSaverSecretBase_vtable_00003320() {
    Finalize(this);
}
#endif

#endif
