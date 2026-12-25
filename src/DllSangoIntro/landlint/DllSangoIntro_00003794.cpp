//! DllSangoIntro:0x00003794 sub_DllSangoIntro_00003794
#include "types.h"
#include "DllSangoIntro/sub_DllSangoIntro_000003F8.h"
#include "DllSangoIntro/sub_DllSangoIntro_000005F0.h"
#include "DllSangoIntro/sub_DllSangoIntro_000005F8.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000600.h"

extern s32 data_DllSangoIntro_0000AF00;

extern "C" void sub_DllSangoIntro_00003794(Unk_SI3794_Obj *obj) {
    s32 value;
    s32 value2;
    Vec2f vec2f;
    s32 value3;
    Unk_SI3794_Anim *anim;

    value3 = obj->m_18->m_18->m_14;
    obj->m_38 = value3;
    anim = sub_DllSangoIntro_000003F8(value3, 0xB);
    obj->m_3c = anim;
    if (anim != 0) {
        value = 0;
        value2 = 0;
        if (sub_DllSangoIntro_000005F0(anim, &value, &value2, data_DllSangoIntro_0000AF00) != 0) {
            sub_DllSangoIntro_000005F8(obj->m_3c, value, value2, obj->m_30);
            Vec2f *sp8_at = &vec2f;  // needed for the match
            sp8_at->x = 0.0f;
            const f32 &c = 0.21875f;  // needed for the match
            {  // needed for the match
                f32 *at_3 = &sp8_at->y;
                *at_3 = c;
            }
            sub_DllSangoIntro_00000600(obj->m_3c, value, value2, sp8_at);
        }
    }
}
