//! DllField:0x00070290 sub_DllField_00070290
#include "types.h"
#include <string.h>
#include "DllField/Unk_DllField_vtable_0010ACCC.h"
#include "DllField/Unk_000BF8D4.h"

extern "C" void sub_DllField_00070290(Unk_DllField_vtable_0010ACCC *self)
{
    Unk_000BF8D4_Mem *mem = static_cast<Unk_000BF8D4_Mem *>(self->m_28any);
    memset(mem, 0, sizeof(*mem));
    mem->m_words[1] = self->m_2c;
    mem->m_words[2] = self->m_60;
    mem->m_words[3] = self->m_64;
    mem->f.m_10 = 3;
    mem->f.m_28 = 0x67;
    mem->m_words[0] = self->m_58;
    mem->f.m_2c = 0;
    mem->f.m_2d = 0;
    Unk_000C3168_Obj *obj = sub_DllField_00003C78(static_cast<Unk_000C3168_Src *>(self->m_1c), mem);
    self->m_20 = obj;
    obj->Unk2(self->m_1c);
}
