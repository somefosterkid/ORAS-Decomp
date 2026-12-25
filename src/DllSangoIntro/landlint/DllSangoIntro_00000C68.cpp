//! DllSangoIntro:0x00000C68 sub_DllSangoIntro_00000C68
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_flow_00000B24_A0.h"
#include "DllSequence/Unk_DllSequence_Player_00013EE0.h"
#include "DllSangoIntro/sub_DllSangoIntro_000001D8.h"
#include "DllSangoIntro/sub_DllSangoIntro_000001E0.h"
#include "DllSangoIntro/sub_DllSangoIntro_000001E8.h"
#include "DllSangoIntro/sub_DllSangoIntro_000001F0.h"
#include "DllSangoIntro/sub_DllSangoIntro_000001F8.h"

extern "C" void sub_DllSangoIntro_00000C68(Unk_DllSangoIntro_flow_00000B24_A0 *object) {
    s32 value;
    Unk_DllSangoZukan_29CF4_Model *model;
    value = 1;
    model = object->m_c->m_38;
    if (sub_DllSangoIntro_000001D8(object->m_14) != 0) {
        value = 0;
    }
    Unk_DllSequence_Player_00013EE0 *ptr10 = object->m_14;
    sub_DllSangoIntro_000001E0(model, ptr10->m_c->m_10, 1, 1, 9);
    Unk_DllSequence_Player_00013EE0 *ptr8 = object->m_14;
    sub_DllSangoIntro_000001E0(model, ptr8->m_c->m_10, 1, 1, 3);
    Unk_DllSequence_Player_00013EE0 *ptr6 = object->m_14;
    sub_DllSangoIntro_000001E0(model, ptr6->m_c->m_10, 1, 1, 0);
    sub_DllSangoIntro_000001E0(model, sub_DllSangoIntro_000001E8(object->m_14), value, 0, 5);
    Unk_DllSequence_Player_00013EE0 *ptr4 = object->m_14;
    sub_DllSangoIntro_000001E0(model, ptr4->m_c->m_10, 1, 1, 4);
    sub_DllSangoIntro_000001E0(model, object->m_30, 1, 1, 8);
    sub_DllSangoIntro_000001F0(model, object->m_14->m_c->m_10, 1, -1);
    sub_DllSangoIntro_000001F0(model, sub_DllSangoIntro_000001E8(object->m_14), value, 5);
    Unk_DllSequence_Player_00013EE0 *ptr0 = object->m_14;
    sub_DllSangoIntro_000001E0(model, ptr0->m_c->m_10, 1, 1, 0xA);
    sub_DllSangoIntro_000001F8(model);
}
