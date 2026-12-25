#include "types.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_vtable_000054D8.h"
#include "main/Unk_main_FieldHolder.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_000001D0.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000208.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000318.h"
//! DllSecretBaseQR:0x00002E08 sub_DllSecretBaseQR_00002E08
static u32 sub_DllSecretBaseQR_00002E08_body(Unk_DllSecretBaseQR_vtable_000054D8 *arg0, s32 k0) {
    Unk_main_vtable_005DCC80_Target *target;
    s32 kind;
    u32 msg;
    if (arg0->m_b8 == 1) {
        msg = k0;
        kind = arg0->m_5c[arg0->m_59];
        if (kind == 0) {
            msg = 0x1d;
        } else if (kind == 1) {
            msg = 0x23;
        }
        target = sub_DllSecretBaseQR_00000208(arg0->m_40);
        sub_DllSecretBaseQR_00000318(target, msg);
    } else {
        if (arg0->m_c0 == 0) {
            {
                Unk_sub_main_00448218_temp_r0 &rec = (*sub_DllSecretBaseQR_000001D0()->m_1c.m_00)->m_27ed8.m_6000;
                rec.m_271 = 1;
            }
            arg0->m_c0 = 0xff;
            arg0->m_c4 = 0x21;
            arg0->m_c8 = 1;
            return 0x14;
        }
        if (arg0->m_c0 == 1 || arg0->m_b8 == 2) {
            return 0;
        }
    }
    return 8;
}

extern "C" u32 sub_DllSecretBaseQR_00002E08(Unk_DllSecretBaseQR_vtable_000054D8 *arg0) {
    return sub_DllSecretBaseQR_00002E08_body(arg0, 0);
}
