//! 0x00460880 _ZN24Unk_main_vtable_005E0A74D0Ev
//! 0x004608B0 _ZN24Unk_main_vtable_005E0A74D1Ev
#include "types.h"
#include "Unk_main_vtable_005E0A74.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_003016E0(...);

Unk_main_vtable_005E0A74::~Unk_main_vtable_005E0A74() {
    sub_main_003016E0(&unk_4[4], 0x4E28);
}
