//@flags: fpreg
//! DllField:0x00070330 sub_DllField_00070330
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AC74.h"
#include "DllField/Unk_000BF8D4.h"

extern "C" void sub_DllField_00070330(Unk_DllField_vtable_0010AC74 *self, u32 a1)
{
    Unk_000BF8D4_Mem *mem = static_cast<Unk_000BF8D4_Mem *>(self->m_28any);
    mem->m_words[0] = 0;
    mem->m_words[1] = 0;
    mem->m_words[2] = 0;
    mem->m_words[3] = 0;
    mem->m_words[4] = 0;
    mem->m_words[5] = 0;
    mem->m_words[6] = 0;
    mem->m_words[7] = 0;
    mem->m_words[8] = 0;
    mem->m_words[9] = 0;
    mem->m_words[10] = 0;
    mem->m_words[11] = 0;
    mem->m_words[12] = 0;
    mem->m_words[13] = 0;
    mem->m_words[1] = self->m_2c;
    mem->m_words[2] = self->m_60;
    mem->m_words[3] = self->m_64;
    mem->f.m_10 = 3;
    mem->m_words[10] = a1;
    mem->f.m_2c = 0;
    mem->f.m_2d = 0;
    Unk_000C3168_Obj *obj = sub_DllField_00003C78(static_cast<Unk_000C3168_Src *>(self->m_1c), mem);
    self->m_20 = obj;
    obj->Unk2(self->m_1c);
}
