//@flags: fpregO2
#include "DllPorocCase/PorocScroll.h"

static void G6H_81FC_29(PorocScroll* self_, s16 np);
static void G6H_81FC_965(PorocScroll* self_, s16 np, s16 sz, s32 delta) { if (sub_0030093C(np, sz) != sub_0030093C(self_->m_dc, sz)) {
        self_->m_13c= delta;
    } }
//! DllPorocCase:0x000081FC PorocScroll::scroll_to
void PorocScroll::scroll_to(s32 delta, s32 sound)
{
    s16 pos = m_dc;
    s16 np = pos + delta;
    s16 size = m_aa;
    s16 a_54 = size;
    s32 oldPage = sub_0030093C(np + size / 2, a_54);
    s16 a_97 = size;
    s32 newPage = sub_0030093C(pos + size / 2, a_97);
    if (oldPage != newPage && sound != 0 && delta != 0) {
        s32 max = f_DllPorocCase_00009184();
        if (!(m_dc >= max && delta > 0) && !(m_dc <= 0 && delta < 0)) {
            if (m_13c == 0 || (m_13c > 0 && delta > 0) || (m_13c < 0 && delta < 0)) {
                sub_0044FC88(0x60004, 0, -1, 0);
            }
        }
    }
    s16 sz = m_aa;
    G6H_81FC_965(this, np, sz, delta);
    G6H_81FC_29(this, np);
}
static void G6H_81FC_29(PorocScroll* self_, s16 np) { self_->m_dc= np; }

