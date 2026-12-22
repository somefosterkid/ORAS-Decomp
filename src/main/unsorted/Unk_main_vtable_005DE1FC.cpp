//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DE1FC.h"

// The class, its functions and their names are guesses.

// gives back what the object holds (sub_003A00AC). The destructor is inline in the header (the derived destructors
// inline it); an object here makes the compiler emit its vtable and the out-of-line destructor copies.
//! 0x003A0330 Unk_main_vtable_005DE1FCD1Ev
//! 0x003A030C _ZN24Unk_main_vtable_005DE1FCD0Ev
void f_main_Unk_main_vtable_005DE1FC_Emit() { Unk_main_vtable_005DE1FC obj; }
