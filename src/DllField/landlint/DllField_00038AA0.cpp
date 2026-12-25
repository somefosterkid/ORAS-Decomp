//! DllField:0x00038AA0 sub_DllField_00038AA0
#include "DllField/Unk_DllField_00038AA0.h"
static __forceinline bool Check(Unk_DllField_00038AA0_List *list, s32 index, s32 count)
{
    if (index >= 0 && count > index) {
        return list->Select(index) != 0;
    }
    sub_DllField_00000330(0, 0, 0);
    return false;
}
extern "C" bool sub_DllField_00038AA0(Unk_DllField_00038AA0 *self, s32 kind)
{
    u32 *table = data_DllField_0014223C;
    Unk_DllField_00038AA0_List *list = self->m_1fc;
    Unk_DllField_00038AA0_List *list_s = list;
    u32 id = table[kind];
    s32 count = list->GetCount();
    return Check(list, list_s->Find(id), count);
}
