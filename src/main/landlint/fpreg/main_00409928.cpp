//@flags: fpreg
#include "Unk_main_vtable_005DF66C.h"

// The destructor is inline in the header, so the 7B8/810/868 subclasses inline it like the game; the
// constructor below (0x004098E0, not matched yet) makes the compiler emit the vtable and with it both destructor bodies.
//! 0x00409928 _ZN24Unk_main_vtable_005DF66CD0Ev
//! 0x00409980 Unk_main_vtable_005DF66CD1Ev
Unk_main_vtable_005DF66C::Unk_main_vtable_005DF66C(Unk_Releasable **pool, u32 capacity, u8 cut)
    : m_04(pool), m_08(0), m_c(capacity), m_10(cut), m_14(0), m_18(0), m_20(0), m_28(1), m_2c(0) {}
