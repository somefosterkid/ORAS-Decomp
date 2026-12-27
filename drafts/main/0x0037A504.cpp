//! 0x0037A504 sub_main_0037A504
#include "main/Unk_sub_0037A504.h"

extern "C" bool sub_main_0037A504(Unk_sub_0037A504 *self, Unk_sub_0037A504_Obj *obj)
{
  Unk_sub_0037A504_Obj * obj_l = obj;
  Unk_sub_0037A504 * self_l = self;
    obj_l->m_kind = self_l->m_kind;
    u32 count = self_l->m_count;
    Unk_sub_0037A504_List *list = self_l->m_list;
    if (count <= list->m_size) {
        return false;
    }
    u32 i = 0;
    while (i < self_l->m_count) {
        if (!(!self_l->m_used->Test(i))) {
            i++;
        } else {
            list->PushBack(obj_l);
            self_l->m_used->Set(i);
            obj_l->m_index = i;
            return true;
        }
    }
    return false;
}
