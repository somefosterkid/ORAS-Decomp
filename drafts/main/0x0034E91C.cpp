//@flags: noai
//! 0x0034E91C sub_main_0034E91C
#include "types.h"
#include "main/Unk_sub_main_0034E91C_Arg0.h"
#include "nw/lyt/PaneTemplate.h"
#include "proto/sub_004C9138.h"


extern "C" void sub_main_0034E91C(Unk_sub_main_0034E91C_Arg0 *self, const Vec3 *pos)
{
    Vec3 &dst = self->m_10;
    dst = *pos;
    nw::lyt::PaneSetTranslateT(static_cast<nw::lyt::Pane *>(sub_004C9138(self->m_8, 0x78)), &dst);
}
