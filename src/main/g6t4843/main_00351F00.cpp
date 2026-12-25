//@flags: noai
//! 0x00351F00 sub_main_00351F00
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_PaneOwners.h"
#include "Pawn/amx_libm.h"
extern "C" void sub_main_00351F00(Unk_main_PaneOwner003485B4 *self, s32 show) {
    Vec3 pos;
    Vec3 src;
    switch (show) {
    case 1: {
        src.Set(20.0f, -175.0f, 0.0f);
        nw::lyt::Pane *pane = self->m_pane50;
        pos.x = sub_main_004F42B0(src.x);
        pos.y = sub_main_004F42B0(src.y);
        pos.z = sub_main_004F42B0(src.z);
        pane->SetTranslate(&pos);
        return;
    }
    case 0: {
        src.Set(20.0f, 0.0f, 0.0f);
        nw::lyt::Pane *pane = self->m_pane50;
        pos.x = sub_main_004F42B0(src.x);
        pos.y = sub_main_004F42B0(src.y);
        pos.z = sub_main_004F42B0(src.z);
        pane->SetTranslate(&pos);
        return;
    }
    }
}
