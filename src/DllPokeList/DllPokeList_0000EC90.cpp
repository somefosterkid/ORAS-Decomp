//@flags: fpreg
//! DllPokeList:0x0000EC90 sub_DllPokeList_0000EC90
#include "types.h"
#include "proto/sub_DllPokeList_0000EC90.h"
#include "DllPokeList/PokeListSlotInfoView.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "proto/sub_DllPokeList_0000051C.h"
#include "proto/sub_DllPokeList_00000624.h"
#include "DllPokeList/sub_DllPokeList_0000080C.h"
#include "DllPokeList/sub_DllPokeList_00000804.h"
#include "DllPokeList/sub_DllPokeList_00000814.h"
#include "DllPokeList/sub_DllPokeList_00000224.h"
#include "DllPokeList/sub_DllPokeList_0000081C.h"
#include "DllPokeList/sub_DllPokeList_00000824.h"
#include "DllPokeList/sub_DllPokeList_0000082C.h"

extern "C" void sub_DllPokeList_0000EC90(PokeListWork *work)
{
    work->m_58->vf9();
    PokeListLayoutView *view = work->m_3c;
    gfl::grp::RenderTargetController *layout = sub_DllPokeList_000001A4(&view->m_c, 0);
    sub_DllPokeList_0000051C();
    Unk_QuadScene *scene = sub_DllPokeList_00000624();
    sub_DllPokeList_0000080C(layout, scene, 1, sub_DllPokeList_00000804(scene, 1), 0);
    sub_DllPokeList_00000814(view->m_40, scene, 1, sub_DllPokeList_00000224(view->m_40, view->m_4c->m_4, 0, -2), 0);
    sub_DllPokeList_0000081C(view->m_e4, scene, 1);
    layout = sub_DllPokeList_000001A4(&work->m_40->m_c, 0);
    sub_DllPokeList_0000051C();
    Unk_QuadScene *scene2 = sub_DllPokeList_00000624();
    sub_DllPokeList_0000080C(layout, scene2, 1, sub_DllPokeList_00000804(scene2, 1), 0);
    layout = sub_DllPokeList_000001A4(&work->m_44->m_c, 0);
    sub_DllPokeList_0000051C();
    Unk_QuadScene *scene3 = sub_DllPokeList_00000624();
    void *part = sub_DllPokeList_00000804(scene3, 0);
    sub_DllPokeList_0000080C(layout, scene3, 0, part, sub_DllPokeList_00000804(scene3, 2));
    if (work->m_5c != 0) {
        sub_DllPokeList_00000824(work->m_5c, 1);
    }
    if (work->m_48 != 0) {
        sub_DllPokeList_0000082C(work->m_14.m_20);
    }
}
