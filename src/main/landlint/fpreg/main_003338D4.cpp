//@flags: fpreg
//! 0x003338D4 _ZN24Unk_main_vtable_005DC668C2Ev
#include "types.h"
#include "Unk_main_vtable_005DC668.h"

extern "C" void sub_main_00333754(Unk_main_vtable_005DC668 *track);

Unk_main_vtable_005DC668::Unk_main_vtable_005DC668() : m_flag(0), m_player(0), m_head(0)
{
    sub_main_00333754(this);
}
