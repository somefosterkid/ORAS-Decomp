//@flags: fpreg
//! 0x0046413C sub_main_0046413C
#include "types.h"
#include "Unk_main_vtable_005E0C14.h"
#include "main/Unk_main_PlayData.h"
extern s32 data_0058C6CC[];
extern "C" void sub_main_0046413C(Unk_main_vtable_005E0C14 *self)
{
    self->m_8 = data_0058C6CC[sub_main_0048AF80(0x60)];
    self->m_18 = Unk_main_005E0C14_Pair(self->m_8, 0);
}
