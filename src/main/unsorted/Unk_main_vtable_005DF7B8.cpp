#include "Unk_main_vtable_005DF7B8.h"

//! 0x0040F73C _ZN24Unk_main_vtable_005DF728C1EPP14Unk_Releasable
Unk_main_vtable_005DF728::Unk_main_vtable_005DF728(Unk_Releasable **pool)
    : Unk_main_vtable_005DF66C(pool, data_0062AC80.m_4, 0), m_30(data_0062AC80.m_4) {}

// The base's destructor is defined in the same file of the game, so this class's own copies inline it.
//! 0x0040F76C _ZN24Unk_main_vtable_005DF728D0Ev
//! 0x0040F7C4 _ZN24Unk_main_vtable_005DF728D1Ev
Unk_main_vtable_005DF728::~Unk_main_vtable_005DF728() {}

// constructor code.bin:00411218: 3 words from the game (the game leaves the stack unaligned for the base constructor)
//! 0x0041126C Unk_main_vtable_005DF7B8D0Ev
//! 0x004112C4 Unk_main_vtable_005DF7B8D1Ev
Unk_main_vtable_005DF7B8::Unk_main_vtable_005DF7B8(Unk_Releasable **pool, u8 archive, const Unk_Table_0056B920 *record, s8 flag)
    : Unk_main_vtable_005DF728(pool), m_34(archive), m_38(record), m_3c(flag) {}
