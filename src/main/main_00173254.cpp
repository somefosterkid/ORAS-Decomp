//! 0x00173254 _ZN24Unk_main_vtable_005DA7C0C1Ev
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"
extern "C" u32 sub_main_00173244(void);
extern "C" void sub_main_00173214(Unk_main_vtable_005DA7C0 *buffer, u32 size, s32 keep);
Unk_main_vtable_005DA7C0::Unk_main_vtable_005DA7C0() {
    sub_main_00173214(this, sub_main_00173244(), 0);
}
