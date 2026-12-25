//! DllUSSecretBase:0x0000EE7C sub_DllUSSecretBase_0000EE7C
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"

extern "C" Vec3 *sub_DllUSSecretBase_0000EE7C(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *out) {
    CopyBlockTo<f32, 3>(&out->x, &self->m_c.x);
    return out;
}
