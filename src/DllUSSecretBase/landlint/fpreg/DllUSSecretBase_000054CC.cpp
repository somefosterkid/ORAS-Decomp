//@flags: fpreg
//! DllUSSecretBase:0x000054CC _ZN35Unk_DllUSSecretBase_vtable_00012C94D0Ev
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012C94.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration

extern "C" s32 sub_DllUSSecretBase_000001D0(void);

static inline void Unk_release(Unk_DllUSSecretBase_vtable_00012C94 *self) {
    if (self->m_4 != 0) {
        sub_DllUSSecretBase_000001D0();
        self->m_4 = 0;
    }
    self->m_18 = 0;
}
Unk_DllUSSecretBase_vtable_00012C94::~Unk_DllUSSecretBase_vtable_00012C94() {
    Unk_release(this);
}
