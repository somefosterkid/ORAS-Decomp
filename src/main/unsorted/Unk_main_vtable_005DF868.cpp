#include "Unk_main_vtable_005DF868.h"

// The base's destructor is defined in the same file of the game, so this class's own copies inline it.
//! 0x004114AC Unk_main_vtable_005DF810D0Ev
//! 0x00411504 Unk_main_vtable_005DF810D1Ev
Unk_main_vtable_005DF810::~Unk_main_vtable_005DF810() {}

//! 0x00411C30 _ZN24Unk_main_vtable_005DF868C1EPP14Unk_ReleasablehPKah
//! 0x00411C84 Unk_main_vtable_005DF868D0Ev
//! 0x00411CDC Unk_main_vtable_005DF868D1Ev
Unk_main_vtable_005DF868::Unk_main_vtable_005DF868(Unk_Releasable **pool, u8 archive, const s8 *path, u8 flag)
    : Unk_main_vtable_005DF810(pool), m_34(archive), m_38(path), m_3c(flag) {}
