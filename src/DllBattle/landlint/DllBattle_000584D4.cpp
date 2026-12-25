//@flags: fpreg
//! DllBattle:0x000584D4 sub_DllBattle_000584D4
#include "types.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_00000540.h"
#include "DllBattle/sub_DllBattle_00001790.h"
#include "DllBattle/sub_DllBattle_00000518.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"

extern "C" void sub_DllBattle_000584D4(gfl::grp::RenderTargetController *self, u32 pane)
{
    Unk_data_DllBattle_00104AC8_C *mgr = data_DllBattle_00104AC8.m_c;
    Unk_DllField_00001300_Obj *node = sub_DllBattle_00000540(self, pane);
    Unk_DllField_00001300_Obj *stop = sub_DllBattle_00001790(self)->m_10;
    Vec3 p = node->m_28;
    for (;;) {
        node = node->m_c;
        if (node == 0 || node == stop)
            break;
        Vec3 *q = &node->m_28;  // needed for the match
        p.x += q->x;
        p.y += q->y;
        p.z += q->z;
    }
    Unk_DllField_00001300_Obj *dst = sub_DllBattle_00000518(mgr->m_c, 0);
    dst->m_28 = p;
    dst->m_b7 &= 0xcf;
}
