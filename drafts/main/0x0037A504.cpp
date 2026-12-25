//! 0x0037A504 sub_main_0037A504
#include "main/Unk_sub_0037A504.h"

extern "C" bool sub_main_0037A504(Unk_sub_0037A504 *self, Unk_sub_0037A504_Obj *obj)
{
    obj->m_kind = self->m_kind;
    Unk_sub_0037A504_List *list = self->m_list;
    u32 count = self->m_count;
    if (count <= list->m_size) {
        return false;
    }
    for (u32 i = 0; i < self->m_count; i++) {
        if (!self->m_used->Test(i)) {
            list->PushBack(obj);
            self->m_used->Set(i);
            obj->m_index = i;
            return true;
        }
    }
    return false;
}
