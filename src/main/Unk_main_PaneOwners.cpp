#include "main/Unk_main_PaneOwners.h"
#include "proto/sub_main_004F42B0.h"


//! code.bin:0x003485B4 _ZN26Unk_main_PaneOwner003485B419SetTranslateRoundedEPK4Vec3
void Unk_main_PaneOwner003485B4::SetTranslateRounded(const Vec3* v) {
    nw::lyt::Pane* pane = m_pane50;
    Vec3 t;
    t.x = sub_main_004F42B0(v->x);
    t.y = sub_main_004F42B0(v->y);
    t.z = sub_main_004F42B0(v->z);
    pane->SetTranslate(&t);
}

//! code.bin:0x0034DD9C _ZN26Unk_main_PaneOwner0034DD9C19SetTranslateRoundedEPK4Vec3
void Unk_main_PaneOwner0034DD9C::SetTranslateRounded(const Vec3* v) {
    nw::lyt::Pane* pane = m_pane30;
    Vec3 t;
    t.x = sub_main_004F42B0(v->x);
    t.y = sub_main_004F42B0(v->y);
    t.z = sub_main_004F42B0(v->z);
    pane->SetTranslate(&t);
}
