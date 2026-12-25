//@flags: fpreg
//! DllPssIconSelect:0x00001768 sub_DllPssIconSelect_00001768
#include "types.h"
#include "DllPssIconSelect/Unk_DllPssIconSelectVtable_000044C8.h"
#include "DllPssIconSelect/Unk_DllPssIconSelect_Screen.h"

extern "C" void sub_DllPssIconSelect_00001768(Unk_DllPssIconSelectVtable_000044C8 *self, u32 a)
{
    Unk_DllPssIconSelect_Screen *&screen = self->m_460;
    u32 arg = a;  // needed for the match
    Unk_0036131C *src = screen->sub_004C4D44();
    self->m_20 = src->m_28;
    self->m_24 = src->sub_0036131C();
    self->m_46 = 1;
    u32 v = screen->sub_004C4DF4();
    self->m_18 = 0;
    self->m_1c = v;
    self->m_28 = 3;
    self->m_40 = arg;
    self->m_44 = 0;
    self->m_45 = 0;
    self->m_10 = sub_0036A894(self->m_454, &self->m_18);
    self->m_10->vf2(self->m_454);
}
