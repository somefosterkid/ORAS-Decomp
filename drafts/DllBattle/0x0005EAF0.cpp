//@flags: fpreg
//! DllBattle:0x0005EAF0 sub_DllBattle_0005EAF0
#include "types.h"
#include "TickTimer.h"
extern "C" u64 sub_DllBattle_00000898(void);
extern "C" void sub_DllBattle_0005EAF0(TickTimer* timer)
{
    timer->m_startUs = DivideBy1000S64(MulShift32S64(sub_DllBattle_00000898(), 0x3BAD34AEELL));
}
