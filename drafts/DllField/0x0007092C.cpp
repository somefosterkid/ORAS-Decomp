//! DllField:0x0007092C sub_DllField_0007092C
#include "types.h"
#include "DllField/Unk_DllField_ModelSetup_0007092C.h"
// the game body ends in the linker fall-through into 0x0007096C (self, 1): a body + a call to the next function
extern "C" void sub_DllField_0007092C(Unk_DllField_ModelSetup *self)
{
    Unk_DllField_ModelSource *src = sub_DllField_00003DC0(sub_DllField_000005C8(self->m_handle18));
    Unk_DllField_ModelRecord rec;
    rec.m_id0 = src->m_id4;
    rec.m_val8 = ((u64)src->m_valHiC << 32) | src->m_valLo8;
    Unk_DllField_ModelRecord *dst = &self->m_rec478;
    *dst = rec;
    const s32 &k = 1;
    Unk_DllField_ModelSetup * arg1_0 = self;
    sub_DllField_0007096C(arg1_0, k);
}
