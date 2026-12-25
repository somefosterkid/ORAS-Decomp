//! DllUSSecretBase:0x000070C0 sub_DllUSSecretBase_000070C0
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_0001339C.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000001A0.h"

extern "C" void sub_DllUSSecretBase_000070C0(Unk_DllUSSecretBase_vtable_0001339C_Poly *self) {
    Unk_DllUSSecretBase_vtable_0001339C_Poly *p = self;
    Unk_DllUSSecretBase_vtable_0001339C_Poly *q = p;
    Vec3 pos;
    if (q->m_30 == 0) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
    }
    f32 vl2 = q->m_c;
    f32 vl0;
    vl0 = q->m_8;
    f32 vl4 = q->m_10;
    f32 vl5 = q->m_1c;
    f32 vl1 = q->m_14;
    f32 vl3 = q->m_18;
    pos.x = vl0 + vl1;
    pos.y = vl2 + vl3;
    pos.z = vl4 + vl5;
    sub_DllUSSecretBase_000001A0(q->m_30, &pos);
}
