//! DllBattle:0x0005C368 sub_DllBattle_0005C368
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0005C39C.h"

extern "C" void sub_DllBattle_0005C368(Unk_DllBattle_vtable_000E57E0 *view, u32 a1) {
    u32 r = view->vf31();
    sub_DllBattle_0005C39C(view->field_C, r, a1);
}
