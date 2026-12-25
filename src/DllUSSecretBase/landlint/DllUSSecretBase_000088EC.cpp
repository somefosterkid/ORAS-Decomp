//! DllUSSecretBase:0x000088EC sub_DllUSSecretBase_000088EC
#include "types.h"
#include "DllUSSecretBase/SecretBasePlacedModel.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008900.h"

extern "C" void sub_DllUSSecretBase_000088EC(Unk_SBPlacedModel9C *self, const Vec3 *offset) {
    self->m_18 = *offset;
    sub_DllUSSecretBase_00008900(self);
}
