//! DllHologramMail:0x0000365C sub_DllHologramMail_0000365C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EE4C.h"
#include "DllHologramMail/sub_DllHologramMail_000003D0.h"
#include "DllHologramMail/sub_DllHologramMail_000004F8.h"
#include "DllHologramMail/sub_DllHologramMail_00000500.h"
#include "DllHologramMail/sub_DllHologramMail_00000508.h"
extern "C" void sub_DllHologramMail_0000365C(Unk_DllHologramMail_vtable_0000EE4C *object) {
    {  // needed for the match
        f32 value;
        s32 value2;
        sub_DllHologramMail_000003D0(object->m_5c, object->m_input58, 0);
        if (object->m_a9 == 0) {
            if (object->m_88 != 0) {
                sub_DllHologramMail_000004F8(object->m_88, &value2, &value);
                if ((object->m_a0 != 0) && (object->m_b0 == 0)) {
                    sub_DllHologramMail_00000500(object->m_98, value);
                }
            }
        }
        object->m_8c->vf9();
    }
    sub_DllHologramMail_00000508(object->m_ac, object->m_input58, 1);
}
