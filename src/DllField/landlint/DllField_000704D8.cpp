//! DllField:0x000704D8 sub_DllField_000704D8
#include "types.h"
#include <string.h>
#include "DllField/Unk_DllField_vtable_0010ABB0.h"
#include "DllField/Unk_000BF8D4.h"

extern "C" void sub_DllField_000704D8(Unk_DllField_vtable_0010ABB0 *self)
{
    Unk_000BF8D4_Mem *mem = static_cast<Unk_000BF8D4_Mem *>(self->m_28any);
    memset(mem, 0, sizeof(*mem));
    mem->m_words[1] = self->m_2c;
    mem->objs.m_8 = self->m_40;
    mem->objs.m_c = self->m_44;
    mem->f.m_10 = 3;
    mem->f.m_28 = 6;
    mem->m_words[0] = self->m_3c;
    mem->f.m_2c = 1;
    mem->f.m_2d = 1;
    Unk_000C3168_Obj *obj = sub_DllField_00003C78(static_cast<Unk_000C3168_Src *>(self->m_1c), mem);
    self->m_20 = obj;
    obj->Unk2(self->m_1c);
    self->m_39 = 4;
}
