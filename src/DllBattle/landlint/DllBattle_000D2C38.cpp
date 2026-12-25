//! DllBattle:0x000D2C38 sub_DllBattle_000D2C38
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

extern "C" s32 sub_DllBattle_00076BEC(Unk_DllBattle_SlotTable *, s32);

extern "C" void sub_DllBattle_000D2C38(Unk_DllBattle_vtable_000E57E0 *arg0, s32 arg1) {
    sub_DllBattle_00076BEC(arg0->field_14, arg0->vf83(arg1));
}
