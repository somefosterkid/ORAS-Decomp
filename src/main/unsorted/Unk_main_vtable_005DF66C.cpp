#include "Unk_main_vtable_005DF66C.h"

// 0x00409928 / 0x00409980 (D0/D1): the destructor is inline in the header so the
// 7B8/810/868 subclasses inline it like the game; nothing here emits those two bodies.

// D0 (0x00409928) loads the vtable before the push: not matched yet.
//! 0x00409980 Unk_main_vtable_005DF66CD1Ev
Unk_main_vtable_005DF66C* MakeUnk_main_vtable_005DF66C() { return new Unk_main_vtable_005DF66C; }
