//@flags: fpic
//! 0x003BE31C sub_main_003BE31C
#include "types.h"
#include "main/Unk_main_Blend_003BD8B4.h"
#include "main/sub_main_0054EB24.h"

extern "C" void sub_main_003BE31C(Unk_main_Blend_003BD8B4 *self) {
    sub_main_0054EB24(&self->m_8->m_30, &self->m_c->m_30);
}
