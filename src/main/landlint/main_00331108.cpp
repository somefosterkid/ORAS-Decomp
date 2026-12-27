//! 0x00331108 _ZN24Unk_main_vtable_005DC5F0C1Ev
#include "types.h"
#include "Unk_main_vtable_005DC5F0.h"

// The first base (vtable 005DC67C, bytes +4..+0xc zeroed) is built by Unk_main_vtable_005DC5F0_Base, then the loader base at +0xc
// (sub_001364F0), then the vptrs are stored, then the two flags. The game's first-base vptr is 005DC67C, not the Base class's
// own vtable; that needs a header change (first base = Unk_main_vtable_005DC67C) and is not made here.
//! 0x00331108 _ZN24Unk_main_vtable_005DC5F0C1Ev
Unk_main_vtable_005DC5F0::Unk_main_vtable_005DC5F0()
{
    int k75 = 1;
    u8 k98 = k75;
    m_260 = 0;
    u8 k982 = k98;
    u8 value = k982;
    m_261 = value;
}
