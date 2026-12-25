//@flags: fpreg
// nw::gfx::Skeleton (RTTI): its destructors stand in the header; this file holds the class's first virtual function, so
// armcc writes both destructors here as weak copies. The deleting one ends in "bl; pop {r4, pc}"
#include "Unk_main_vtable_005DBD04.h"

extern u8 data_0062F268[];
//! 0x004B9B20 _ZN24Unk_main_vtable_005DBD043vf2Ev
void *Unk_main_vtable_005DBD04::vf2() { return data_0062F268; }
//! 0x0031915C _ZN24Unk_main_vtable_005DBD04D0Ev
//! 0x00319168 _ZN24Unk_main_vtable_005DBD04D1Ev
