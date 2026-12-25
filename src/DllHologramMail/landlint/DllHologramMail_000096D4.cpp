//! DllHologramMail:0x000096D4 sub_DllHologramMail_000096D4
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F184.h"
#include "proto/sub_DllHologramMail_00000C10.h"
#include "DllHologramMail/sub_DllHologramMail_00000850.h"
#include "proto/sub_DllHologramMail_00000C18.h"
#include "proto/sub_DllHologramMail_0000658C.h"
#include "DllHologramMail/sub_DllHologramMail_00000C20.h"
#include "DllHologramMail/sub_DllHologramMail_00000C28.h"
#include "DllHologramMail/sub_DllHologramMail_00000200.h"
extern "C" void sub_DllHologramMail_000096D4(Unk_DllHologramMail_vtable_0000F184 *arg0) {
    u8 temp_r0;
    u8 var_r0;
    Unk_DllHologramMail_Page96D4 *temp_r4;
    temp_r0 = arg0->m_18;
    if (temp_r0 == 0 || temp_r0 == 1) {
        temp_r4 = arg0->m_c->m_88;
        if ((temp_r4->m_bc != 0) && (sub_DllHologramMail_00000C10() == 0)) {
            sub_DllHologramMail_00000850(temp_r4->m_bc, 1);
            sub_DllHologramMail_00000C18(temp_r4->m_bc);
            return;
        }
        return;
    } else if (temp_r0 == 7) {
        if (sub_DllHologramMail_00000C20() != 0) {
            sub_DllHologramMail_0000658C(arg0->m_c->m_88, 0x27);
            var_r0 = 9;
        } else {
            const s32 &k = 4;
            sub_DllHologramMail_0000658C(arg0->m_c->m_88, k);
            var_r0 = 8;
        }
        arg0->m_18 = var_r0;
        return;
    } else if (temp_r0 == 8) {
        sub_DllHologramMail_00000C28(sub_DllHologramMail_00000200(), 2);
        var_r0 = 6;
        {
            u8 *at = &arg0->m_24;
            *at = 1;
        }
        arg0->m_18 = var_r0;
        return;
    } else {
        var_r0 = 0xA;
        arg0->m_18 = var_r0;
    }
}
