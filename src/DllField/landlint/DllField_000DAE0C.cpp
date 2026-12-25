//! DllField:0x000DAE0C sub_DllField_000DAE0C
#include "DllField/Unk_DllField_000DAE0C.h"
#include "DllField/FieldSeqStep.h"
#include "DllField/Unk_DllField_vtable_00107B58.h"
static __forceinline void Advance(u8 &s) { s++; }
static __forceinline s32 Step(Unk_DllField_000DAE0C_Owned *self, FieldSeqSystem *v, FieldOwnerObj *const &o) {
    if (self->m_state) {
        delete self->m_0c; self->m_0c = 0;
        delete self->m_00; self->m_00 = 0;
        delete self->m_04; self->m_04 = 0;
        delete self->m_08; self->m_08 = 0;
        return 1;
    }
    sub_DllField_00000EB8(v, o);
    Advance(self->m_state);
    return 0;
}
extern "C" s32 sub_DllField_000DAE0C(Unk_DllField_vtable_00107B58 *unused, Unk_DllField_000DAE0C_Owned *self, FieldSeqContext *parent) {
    return Step(self, parent->m_14->m_34, self->m_0c);
}
