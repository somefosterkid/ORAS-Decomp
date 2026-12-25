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

extern "C" void sub_DllUSSecretBase_00008C5C(Unk_DllUSSecretBase_vtable_00012344 *arg0, u32 arg1) {
    Vec3 sp0;
    switch (arg1) {
    default:
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    case 0:
    case 2:
    case 3:
        if (sub_DllUSSecretBase_00000440(arg0->m_4) == 0) {
            sub_DllUSSecretBase_000001B0(0, 0, 0);
            return;
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        if (sub_DllUSSecretBase_00000448(arg0->m_4) == 0) {
            sub_DllUSSecretBase_000001B0(0, 0, 0);
            return;
        }
        break;
    case 1:
        break;
    }
    arg0->m_18 = (s8) arg1;
    u32 arg1_in = arg1;
    sub_DllUSSecretBase_000004B0(arg1_in, &arg0->m_c);
    sp0.Set(0.0f, 0.0f, 0.0f);
    f32 arg0_133 = arg0->m_c.x;
    sp0.y = sub_DllUSSecretBase_000004B8(arg0_133, arg0->m_c.z) * 0.024543693f;
    sub_DllUSSecretBase_00000200(arg0->m_44, &sp0);
    sub_DllUSSecretBase_00008D40(arg0);
    return;
    sub_DllUSSecretBase_000001B0(0, 0, 0);
    return;
}
