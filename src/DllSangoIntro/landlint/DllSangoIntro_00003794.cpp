//! DllSangoIntro:0x00003794 sub_DllSangoIntro_00003794
#include "types.h"
#include "DllSangoIntro/sub_DllSangoIntro_000003F8.h"
#include "DllSangoIntro/sub_DllSangoIntro_000005F0.h"
#include "DllSangoIntro/sub_DllSangoIntro_000005F8.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000600.h"

extern s32 data_DllSangoIntro_0000AF00;

extern "C" void sub_DllSangoIntro_00003794(Unk_SI3794_Obj *arg0) {
    s32 sp0;
    s32 sp4;
    Vec2f sp8;
    s32 temp_r0;
    Unk_SI3794_Anim *temp_r0_2;

    temp_r0 = arg0->m_18->m_18->m_14;
    arg0->m_38 = temp_r0;
    temp_r0_2 = sub_DllSangoIntro_000003F8(temp_r0, 0xB);
    arg0->m_3c = temp_r0_2;
    if (temp_r0_2 != 0) {
        sp0 = 0;
        sp4 = 0;
        if (sub_DllSangoIntro_000005F0(temp_r0_2, &sp0, &sp4, data_DllSangoIntro_0000AF00) != 0) {
            sub_DllSangoIntro_000005F8(arg0->m_3c, sp0, sp4, arg0->m_30);
            Vec2f *sp8_at = &sp8;
            sp8_at->x = 0.0f;
            const f32 &c = 0.21875f;
            {
                f32 *at_3 = &sp8_at->y;
                *at_3 = c;
            }
            sub_DllSangoIntro_00000600(arg0->m_3c, sp0, sp4, sp8_at);
        }
    }
}
