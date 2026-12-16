//@flags: fpreg
#include "DllBattle/BtlFxFollowB.h"

//! DllBattle:0x00080254 f_DllBattle_00080254
void f_DllBattle_00080254(u32 v, BtlFxFollowB* f) {
    BtlVec3 pos = *f->m_pos->GetPos();
    float scale = *f->m_scale->GetValue();
    BtlVec3 arg = pos;
    BtlFxTarget_SetPos(f->m_owner->m_target, &arg, scale);
    if (f->m_pos->m_active && f->m_scale->m_active) {
        if (scale == 0.0f) {
            BtlFxTarget_Finish(f->m_owner->m_target);
        }
        BtlFxList* l = f->m_list;
        sub_003A78EC(l->m_list, v);
        l->m_count--;
        if (f->m_pos) {
            f->m_pos->Release();
        }
        if (f->m_scale) {
            f->m_scale->Release();
        }
    }
}
