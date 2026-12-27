//! 0x00390370 sub_main_00390370
//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/Unk_main_KeyArg.h"
#include "main/_ZN10Unk_KeyMap6UpdateEji.h"
#include "main/_ZN10Unk_KeyMap9FindEntryEjPiPh.h"

static inline s32 body(Unk_main_vtable_005DDF40 *object, Unk_main_KeyArg *keyArg, s32 value) {
    s32 value2;
    u8 value3;
    s32 result = 0;
    value2 = -1;
    value3 = 0;
    if (_ZN10Unk_KeyMap9FindEntryEjPiPh(object, keyArg, &value2, &value3) != 0) {
        result = 1;
        _ZN10Unk_KeyMap6UpdateEji(object, keyArg, value);
    }
    return result;
}
extern "C" s32 sub_main_00390370(Unk_main_vtable_005DDF40 *object, Unk_main_KeyArg *keyArg, s32 value) {
    return body(object, keyArg, value);
}
