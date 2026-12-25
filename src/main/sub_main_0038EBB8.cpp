//! 0x0038EBB8 sub_main_0038EBB8
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/_ZN10Unk_KeyMap9FindEntryEjPiPh.h"
#include "proto/_ZN10Unk_KeyMap6InsertEji.h"
#include "proto/_ZN10Unk_KeyMap8SetValueEji.h"

extern "C" void sub_main_0038EBB8(Unk_main_vtable_005DDF40 *arg0, u32 arg1, s32 arg2) {
    s32 sp0;
    u8 sp4;

    sp0 = -1;
    sp4 = 0;
    if (_ZN10Unk_KeyMap9FindEntryEjPiPh(arg0, arg1, &sp0, &sp4) == 0) {
        _ZN10Unk_KeyMap6InsertEji(arg0, arg1, 0);
    }
    s32 arg2_t8 = arg2;
    u32 a_54 = arg1;
    _ZN10Unk_KeyMap8SetValueEji(arg0, a_54, arg2_t8);
}
