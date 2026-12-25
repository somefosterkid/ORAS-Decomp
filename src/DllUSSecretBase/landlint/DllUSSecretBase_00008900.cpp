//! DllUSSecretBase:0x00008900 sub_DllUSSecretBase_00008900
#include "types.h"
#include "MathTypes.h"
#include "DllUSSecretBase/SecretBasePlacedModel.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008900.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000001A0.h"

extern "C" void sub_DllUSSecretBase_00008900(Unk_SBPlacedModel9C *self) {
    float fX0; float fZ1; float fZ0; float fY1; float fY0; float fX1; Vec3 pos;
    fX0 = self->m_0c.x;
    fX1 = self->m_18.x;
    fY0 = self->m_0c.y;
    float fY02 = fY0;  // needed for the match
    fY1 = self->m_18.y;
    fZ0 = self->m_0c.z;
    fZ1 = self->m_18.z;
    pos.x = fX0 + fX1;
    pos.y = fY02 + fY1;
    pos.z = fZ0 + fZ1;
    sub_DllUSSecretBase_000001A0(self->m_9c, &pos);
}
