//! DllField:0x000965E4 sub_DllField_000965E4
//@flags: fpreg
#include "types.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_CamLook.h"
#include "DllField/sub_DllField_00003858.h"
static __forceinline void Piece1(FieldRec *rec, s32 kind, FieldVec8 vec) { rec->m_kind = kind; rec->m_vec = vec; rec->m_flagA = 1; }
extern "C" s32 sub_DllField_000965E4(s32 value, FieldRecSrc *fieldRecSrc) { if (sub_DllField_00001048()->m_1c->m_28.m_flagA == 0) { sub_DllField_00000330(0, 0, 0); } else {
  FieldRec *rec = &sub_DllField_00001048()->m_1c->m_50; s32 kind = fieldRecSrc->m_kind; FieldVec8 vec = fieldRecSrc->m_vec; sub_DllField_00001858(rec); Piece1(rec, kind, vec);
  FieldRec *recs = sub_DllField_00001048()->m_0c->m_48->Get100()->m_aa0->m_1a4; sub_DllField_00003858(recs, recs + 1, rec); } return 0; }
