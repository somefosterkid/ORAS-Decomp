// Getters whose one instruction armlink put in place of the bl; the bodies were dropped.
#include "types.h"
#include "main/Unk_main_ObjD.h"

//!removed _ZNK13Unk_main_ObjD4GetDEv
s8 Unk_main_ObjD::GetD() const { return m_d; }

//!removed _ZNK13Unk_main_ObjD5GetDuEv
u8 Unk_main_ObjD::GetDu() const { return m_d; }

//!removed _ZN13Unk_main_ObjD4Set8Ei
void Unk_main_ObjD::Set8(s32 v) { m_8 = v; }
