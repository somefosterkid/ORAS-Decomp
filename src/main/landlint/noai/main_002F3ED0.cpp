//@flags: noai
//! 0x002F3ED0 sub_main_002F3ED0
#include "types.h"
#include "main/Unk_sub_main_002F3ED0.h"
#include "main/sub_main_002F840C.h"
#include "Unk_ResetFieldsT.h"

extern "C" void sub_main_002F3ED0(Unk_sub_main_002F3ED0 *self)
{
    self->m_1c = 0;
    self->m_20 = 0;
    self->m_24 = 0;
    self->m_28 = 0;
    sub_main_002FCB68(&self->m_40);
    self->m_12 = 1;
    Unk_main_Sub_002F3ED0 *sub = self->m_8;
    sub->m_10 = 0;
    sub->m_c = 0;
    sub->m_8 = 0;
    sub_main_002F840C();
    sub_002F40C4(&self->m_100, 0x1fff);
}
