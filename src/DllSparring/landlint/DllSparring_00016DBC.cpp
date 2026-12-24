//! DllSparring:0x00016DBC _ZN31Unk_DllSparring_vtable_000198A84vf41EPK12SparringQuatf
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"
#include "main/Assert.h"
#include "DllSparring/SparringQuat.h"
#include "DllSparring/SparringEnemyActor.h"
static __forceinline const SparringQuat *Copy(SparringQuat &v, const SparringQuat *q) {
    v = *q;
    return &v;
}
void Unk_DllSparring_vtable_000198A8::vf41(const SparringQuat *q, f32 t) {
    if (m_owned0C == 0) {
        sub_DllSparring_00000238(0, 0, 0);
    }
    if (m_owned0C) {
        SparringQuat v;
        m_owned0C->vf13(Copy(v, q), t);
    }
}
