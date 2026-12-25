//@flags: O2
//! 0x0043AFF4 sub_main_0043AFF4
#include "types.h"
#include "main/Unk_main_Static_00630AC0.h"
#include "main/Unk_Owner_0043AFF4.h"
#include "main/sub_main_001FDD38.h"
static __forceinline void Send(Unk_main_vtable_005D4C40 *o, const int &n) { sub_main_001FDD38(o, data_005F488C.m_4, n); }
extern "C" void sub_main_0043AFF4(Unk_Owner_0043AFF4 *self)
{
  Send(self->m_4, 0x11c5);
}
