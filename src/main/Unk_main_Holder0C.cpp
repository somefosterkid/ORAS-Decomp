#include "Unk_main_Holder0C.h"

//! code.bin:0x00207A6C _ZN17Unk_main_Holder0C6IsIdleEj
bool Unk_main_Holder0C::IsIdle(u32 a1) { return !m_c->vf2(a1); }

//! code.bin:0x00206A54 _ZNK19Unk_main_IdHolder0C9MatchesIdEPK17Unk_main_IdRecord
bool Unk_main_IdHolder0C::MatchesId(const Unk_main_IdRecord *r) const { return m_c == (r->m_58 >> 22); }
