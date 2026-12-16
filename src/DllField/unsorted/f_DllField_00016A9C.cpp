#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "Unk_00016A9C.h"

// calls its own f_DllField_00091B1C and answers itself
//! DllField:0x00016A9C f_DllField_00016A9C
Unk_00016A9C* Unk_00016A9C::f_DllField_00016A9C() {
    f_DllField_00091B1C();
    return this;
}
