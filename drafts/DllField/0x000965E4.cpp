#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
//@flags: fpreg
//! DllField:0x000965E4 sub_DllField_000965E4
#include "types.h"
#include "DllField/FieldSysChain.h"

// source record read from arg1: kind word at +4, eight floats at +8
extern "C" Unk_DllField_EffectWork *sub_DllField_00001048(void);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00001858(FieldRec *rec);
extern "C" void sub_DllField_00003858(FieldRec *a, FieldRec *b, FieldRec *c);

static __forceinline void Piece1(FieldRec *rec, s32 kind, FieldVec8 vec) { rec -> m_kind = kind ; rec -> m_vec = vec ; rec -> m_flagA = 1 ; }
extern "C" s32 sub_DllField_000965E4(s32 arg0, FieldRecSrc *arg1) {
    if (sub_DllField_00001048()->m_1c->m_28.m_flagA == 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        FieldRec *rec = &sub_DllField_00001048()->m_1c->m_50;
        s32 kind = arg1->m_kind;
        FieldVec8 vec = arg1->m_vec;
        sub_DllField_00001858(rec);
        Piece1(rec, kind, vec);
        FieldRec *recs = sub_DllField_00001048()->m_0c->m_48->Get100()->m_aa0->m_1a4;
        sub_DllField_00003858(recs, recs + 1, rec);
    }
    return 0;
}
