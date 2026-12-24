//@flags: O2
//! 0x0047DD68 sub_main_0047DD68
#include "types.h"
#include "main/Unk_sub_main_0047DD68.h"
static __forceinline void Call10(Unk_0047DD68_Obj *o) { o->vf10(); }
extern "C" void sub_main_0047DD68(Unk_0047DD68_Obj *self)
{
    Call10(self);
    self->vf12();
    self->m_a = 3;
}
