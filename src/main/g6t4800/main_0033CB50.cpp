//! 0x0033CB50 sub_main_0033CB50
#include "types.h"
#include "main/Unk_main_vtable_005DCC80.h"
#include "main/sub_main_004C6704.h"

static inline void TwinHeld(Unk_main_vtable_005DCC80_Target *target, int kHeld)
{
    if (target != 0) {
        Unk_sub_main_00371F80_Arg0 *found = sub_main_004C6704(target, kHeld);
        if (found != 0) {
            sub_main_00371F80(found);
        }
    }
}
extern "C" void sub_main_0033CB50(Unk_main_vtable_005DCC80 *self) {
    TwinHeld(self->m_target5C, 0);
}
