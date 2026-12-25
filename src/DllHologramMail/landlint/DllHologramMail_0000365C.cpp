//! DllHologramMail:0x0000365C sub_DllHologramMail_0000365C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EE4C.h"
#include "DllHologramMail/sub_DllHologramMail_000003D0.h"
#include "DllHologramMail/sub_DllHologramMail_000004F8.h"
#include "DllHologramMail/sub_DllHologramMail_00000500.h"
#include "DllHologramMail/sub_DllHologramMail_00000508.h"
extern "C" void sub_DllHologramMail_0000365C(Unk_DllHologramMail_vtable_0000EE4C *arg0) {
    {
        f32 sp0;
        s32 sp4;
        sub_DllHologramMail_000003D0(arg0->m_5c, arg0->m_input58, 0);
        if (arg0->m_a9 == 0) {
            void *temp_r0 = arg0->m_88;
            if (temp_r0 != 0) {
                sub_DllHologramMail_000004F8(temp_r0, &sp4, &sp0);
                if ((arg0->m_a0 != 0) && (arg0->m_b0 == 0)) {
                    sub_DllHologramMail_00000500(arg0->m_98, sp0);
                }
            }
        }
        arg0->m_8c->vf9();
    }
    sub_DllHologramMail_00000508(arg0->m_ac, arg0->m_input58, 1);
}
