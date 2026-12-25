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
extern "C" void sub_DllHologramMail_000096D4(Unk_DllHologramMail_vtable_0000F184 *object) {
    u8 value;
    Unk_DllHologramMail_Page96D4 *page96D4;
    if (object->m_18 == 0 || object->m_18 == 1) {
        page96D4 = object->m_c->m_88;
        if ((page96D4->m_bc != 0) && (sub_DllHologramMail_00000C10() == 0)) {
            sub_DllHologramMail_00000850(page96D4->m_bc, 1);
            sub_DllHologramMail_00000C18(page96D4->m_bc);
            return;
        }
        return;
    } else if (object->m_18 == 7) {
        if (sub_DllHologramMail_00000C20() != 0) {
            sub_DllHologramMail_0000658C(object->m_c->m_88, 0x27);
            value = 9;
        } else {
            const s32 &k = 4;  // needed for the match
            sub_DllHologramMail_0000658C(object->m_c->m_88, k);
            value = 8;
        }
        object->m_18 = value;
        return;
    } else if (object->m_18 == 8) {
        sub_DllHologramMail_00000C28(sub_DllHologramMail_00000200(), 2);
        value = 6;
        {  // needed for the match
            u8 *at = &object->m_24;
            *at = 1;
        }
        object->m_18 = value;
        return;
    } else {
        value = 0xA;
        object->m_18 = value;
    }
}
