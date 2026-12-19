#include "main/Unk_main_vtable_005D4794.h"

// GameProc's destructor is inline (the modules' Proc destructors inline it, then BaseProcess's); this file
// defines its key function vf2, so the vtable and the out-of-line D1 copy of the destructor are emitted here
//! code.bin:0x001E7D6C _ZN24Unk_main_vtable_005D4794D1Ev
//! 0x001E7D34 _ZN24Unk_main_vtable_005D4794D0Ev
//! code.bin:0x001E7CFC _ZN24Unk_main_vtable_005D47943vf2Ev
u32 Unk_main_vtable_005D4794::vf2() { return 1; }

//! code.bin:0x003444D0 Unk_main_vtable_005DCF84D2Ev
Unk_main_vtable_005DCF84::~Unk_main_vtable_005DCF84() {}

//! code.bin:0x00344498 Unk_main_vtable_005DCF84D0Ev
