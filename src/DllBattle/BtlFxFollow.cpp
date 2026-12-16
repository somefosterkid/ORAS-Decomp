#include "DllBattle/BtlFxFollow.h"

//! DllBattle:0x0008C8E0 f_DllBattle_0008C8E0
void f_DllBattle_0008C8E0(u32 v, BtlFxFollow* f) {
    const BtlVec3* p = f->m_pos->GetPos();
    float x = p->x;
    float y = p->y;
    float z = p->z;
    BtlFxVec4 pos;
    pos.w = *f->m_scale->GetValue();
    pos.x = x;
    pos.y = y;
    pos.z = z;
    f->m_mover->vf20(f->m_moverA, f->m_moverB, &pos);
    if (f->m_pos->m_active && f->m_scale->m_active) {
        if (f->m_pos) {
            f->m_pos->Release();
        }
        if (f->m_scale) {
            f->m_scale->Release();
        }
        BtlFxList* l = f->m_list;
        sub_003A78EC(l->m_list, v);
        l->m_count--;
    }
}
