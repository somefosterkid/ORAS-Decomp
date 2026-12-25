//@flags: fpic
//! 0x002F3ED0 sub_main_002F3ED0
#include "types.h"
#include "Unk_main_002F4150.h"
#include "main/sub_main_002F840C.h"
#include "nw_gfx_RenderContextCreate.h"

extern "C" void sub_main_002F3ED0(Unk_main_002F4150 *self)
{
    self->m_1C = 0;
    self->m_20 = 0;
    self->m_24 = 0;
    self->m_28 = 0;
    sub_main_002FCB68(&self->m_40);
    self->m_12 = 1;
    Unk_main_002F4150_State *state = self->m_8;
    state->m_10 = 0;
    state->m_C = 0;
    state->m_8 = 0;
    sub_main_002F840C();
    sub_main_002F40C4(&self->m_100, 0x1fff);
}
