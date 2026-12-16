#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_000DB4C8.h"

// calls its own virtual function of slot 3 (vtable +0xC) with its argument
//! DllField:0x000DB4C8 f_DllField_000DB4C8
void Unk_000DB4C8::f_DllField_000DB4C8(u32 value) { vf3(value); }
