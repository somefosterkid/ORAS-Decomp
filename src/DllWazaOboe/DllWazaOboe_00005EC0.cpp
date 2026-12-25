//@flags: fpreg
//! DllWazaOboe:0x00005EC0 sub_DllWazaOboe_00005EC0
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007A38.h"
#include "proto/sub_DllWazaOboe_000003B0.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000238.h"
#include "DllWazaOboe/sub_DllWazaOboe_00000398.h"
#include "DllWazaOboe/sub_DllWazaOboe_000003A0.h"
#include "DllWazaOboe/sub_DllWazaOboe_000003A8.h"
#include "DllWazaOboe/sub_DllWazaOboe_000007F8.h"

extern "C" void sub_DllWazaOboe_00005EC0(Unk_DllWazaOboe_vtable_00007A38 *self) {
    sub_DllWazaOboe_00000238();
    Unk_QuadScene *scene = sub_DllWazaOboe_00000398();
    void *a = sub_DllWazaOboe_000003A0(scene, 0);
    void *b = sub_DllWazaOboe_000003A0(scene, 2);
    void *c = sub_DllWazaOboe_000003A0(scene, 1);
    sub_DllWazaOboe_000007F8(self->m_ptr34, scene, 0, a, b, 0xFFFF);
    sub_DllWazaOboe_000007F8(self->m_ptr34, scene, 1, c, 0, 0xFFFF);
    if (!(self->m_flag6D != 0)) {
        self->m_owned40->vf3();
        self->m_owned44->vf3();
    } else {
        self->m_owned48->vf3();
        self->m_owned4C->vf3();
    }
    self->m_owned50->vf3();
    if (self->m_flag6D != 0) {
        Unk_DllWazaOboe_vtable_0000797C *contest = self->m_owned4C;
        sub_DllWazaOboe_00000238();
        Unk_QuadScene *scene2 = sub_DllWazaOboe_00000398();
        sub_DllWazaOboe_000003A8(contest->m_28, scene2, 1, sub_DllWazaOboe_000003A0(scene2, 1), 0);
        if (contest->m_8d != 0) {
            sub_DllWazaOboe_000003B0(contest->m_78, scene2, 1);
        }
        contest->m_5c->vf9();
        return;
    }
    Unk_DllWazaOboe_vtable_00007A08 *lower = self->m_owned44;
    sub_DllWazaOboe_00000238();
    Unk_QuadScene *scene2 = sub_DllWazaOboe_00000398();
    sub_DllWazaOboe_000003A8(lower->m_28, scene2, 1, sub_DllWazaOboe_000003A0(scene2, 1), 0);
    if (lower->m_91 != 0) {
        sub_DllWazaOboe_000003B0(lower->m_7c, scene2, 1);
    }
    lower->m_60->vf9();
}
