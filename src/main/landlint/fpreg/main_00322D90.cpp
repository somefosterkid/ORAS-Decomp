//@flags: fpreg
//! 0x00322D90 sub_main_00322D90
#include "types.h"
#include "MathTypes.h"
#include "InlineCopy.h"
#include "NwMathXform.h"
#include "nw/lyt/Pane.h"
#include "main/Drawer.h"

extern "C" void sub_main_00322D90(nw::lyt::Pane *self, nw::lyt::Drawer *drawer)
{
    nw::lyt::Drawer *state = drawer->m_state;
    Mtx34 buf;
    sub_main_001452B4(&buf, &self->m_globalMtx);
    state->m_paneMtx = buf;
    state->m_2DE = 0;
}
