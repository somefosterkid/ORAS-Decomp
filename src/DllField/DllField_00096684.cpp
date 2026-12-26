//! DllField:0x00096684 sub_DllField_00096684
//@flags: fpreg
#include "types.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_CamLook.h"
#include "DllField/sub_DllField_00003858.h"
static __forceinline void Piece1(FieldRec *rec, s32 kind, FieldVec8 vec) { rec->m_kind = kind; rec->m_vec = vec; rec->m_flagA = 1; }
extern "C" s32 sub_DllField_00096684(s32 value, FieldRecSrc *fieldRecSrc) { FieldRec *rec = &sub_DllField_00001048()->m_1c->m_28; s32 kind = fieldRecSrc->m_kind;
  FieldVec8 vec = fieldRecSrc->m_vec; sub_DllField_00001858(rec); Piece1(rec, kind, vec); FieldRec *recs = sub_DllField_00001048()->m_0c->m_48->Get100()->m_aa0->m_1a4;
  sub_DllField_00003858(recs, recs, rec); return 0; }
