//! DllUSSecretBase:0x000070C0 sub_DllUSSecretBase_000070C0
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_0001339C.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000001A0.h"

extern "C" void sub_DllUSSecretBase_000070C0(Unk_DllUSSecretBase_vtable_0001339C_Poly *self) {
    Unk_DllUSSecretBase_vtable_0001339C_Poly *p = self;  // needed for the match
    Unk_DllUSSecretBase_vtable_0001339C_Poly *q = p;  // needed for the match
    Vec3 pos;
    if (q->m_30 == 0) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
    }
    f32 value = q->m_c;
    f32 value2;
    value2 = q->m_8;
    f32 value3 = q->m_10;
    f32 value4 = q->m_1c;
    f32 value5 = q->m_14;
    f32 value6 = q->m_18;
    pos.x = value2 + value5;
    pos.y = value + value6;
    pos.z = value3 + value4;
    sub_DllUSSecretBase_000001A0(q->m_30, &pos);
}
