//! DllUSSecretBase:0x00008C5C sub_DllUSSecretBase_00008C5C
#include "types.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000440.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000448.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000004B0.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000004B8.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000200.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008D40.h"

extern "C" void sub_DllUSSecretBase_00008C5C(Unk_DllUSSecretBase_vtable_00012344 *object, u32 value) {
    Vec3 vec3;
    switch (value) {
    default:
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    case 0:
    case 2:
    case 3:
        if (sub_DllUSSecretBase_00000440(object->m_4) == 0) {
            sub_DllUSSecretBase_000001B0(0, 0, 0);
            return;
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        if (sub_DllUSSecretBase_00000448(object->m_4) == 0) {
            sub_DllUSSecretBase_000001B0(0, 0, 0);
            return;
        }
        break;
    case 1:
        break;
    }
    object->m_18 = (s8) value;
    u32 value2 = value;  // needed for the match
    sub_DllUSSecretBase_000004B0(value2, &object->m_c);
    vec3.Set(0.0f, 0.0f, 0.0f);
    f32 value3 = object->m_c.x;
    vec3.y = sub_DllUSSecretBase_000004B8(value3, object->m_c.z) * 0.024543693f;
    sub_DllUSSecretBase_00000200(object->m_44, &vec3);
    sub_DllUSSecretBase_00008D40(object);
    return;
    sub_DllUSSecretBase_000001B0(0, 0, 0);
    return;
}
