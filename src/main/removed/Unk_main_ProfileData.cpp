// Getters whose one instruction armlink put in place of the bl; the bodies were dropped.
#include "types.h"
#include "main/Unk_main_ProfileData.h"

//!removed _ZNK20Unk_main_ProfileData7GetNameEv
const u16 *Unk_main_ProfileData::GetName() const { return m_8.m_1a; }

//!removed _ZNK20Unk_main_ProfileData9GetPlayerEv
const Unk_main_ProfilePlayer *Unk_main_ProfileData::GetPlayer() const { return &m_8; }
