//@flags: fpreg
//! DllBattle:0x00089354 sub_DllBattle_00089354
#include "types.h"
#include "DllBattle/BtlFxSlide.h"
#include "DllBattle/sub_DllBattle_00000E08.h"

extern "C" void sub_DllBattle_00089354(BtlTask *arg0, BtlFxSlide *slide)
{
    BtlFxSlide *slide_c = slide;
    slide_c->m_value += slide_c->m_speed;
    slide_c->m_speed += slide_c->m_accel;
    if ((slide_c->m_accel < 0.0f && slide_c->m_speed < 0.0f && slide_c->m_value < slide_c->m_goal) ||
        (slide_c->m_accel > 0.0f && slide_c->m_speed > 0.0f && slide_c->m_value > slide_c->m_goal)) {
        BtlVec3 scale = *slide_c->m_target->vf5();
        scale.y = 0.0f;
        slide_c->m_target->vf6(&scale);
        BtlVec3 pos = *slide_c->m_target->vf2();
        pos.y += slide_c->m_goal;
        slide_c->m_target->vf3(&pos);
        BtlFxList *list = slide_c->m_list;
        sub_DllBattle_00000E08(list->m_list, arg0);
        list->m_count--;
    } else {
        BtlVec3 scale = *slide_c->m_target->vf5();
        scale.y = slide_c->m_value;
        slide_c->m_target->vf6(&scale);
    }
}
