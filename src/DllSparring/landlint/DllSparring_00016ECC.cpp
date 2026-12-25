//! DllSparring:0x00016ECC sub_DllSparring_00016ECC
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"
#include "DllSparring/SparringEnemyActor.h"
#include "DllSparring/SparringQuat.h"

extern "C" void sub_DllSparring_00016ECC(Unk_DllSparring_vtable_000198A8 *self, const SparringQuat *q, u32 a2) {
    if (self->m_owned0C == 0) {
        sub_DllSparring_00000238(0, 0, 0);
    }
    if (self->m_owned0C != 0) {
        Unk_DllSparring_Owned *owned = self->m_owned0C;
        SparringQuat copy = *q;
        owned->vf12(&copy, a2);
    }
}
