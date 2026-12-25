//! DllBattle:0x0003A20C sub_DllBattle_0003A20C
#include "types.h"
#include "Unk_DllBattle_vtable_000E4C38.h"

extern "C" u32 sub_DllBattle_0003A20C(Unk_DllBattle_vtable_000E4C38 *self)
{
    int kind = self->vf40(self->vf33(0));
    if (kind == 0x7c) {
        return 1;
    }
    if (kind == 0x66) {
        return 2;
    }
    return 0;
}
