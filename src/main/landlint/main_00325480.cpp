//! 0x00325480 sub_main_00325480
#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"
#include "Unk_DListOwner.h"
extern nw::os::IAllocator *data_006173B4;
extern "C" Unk_DListItem *sub_main_00321B28(void *mem);

static __forceinline void Append(Unk_DList *list, Unk_DNode *head, Unk_DListItem *item)
{
    sub_0017A868(list, head, &item->m_node);
}
static __forceinline Unk_DListItem *Create(u32 size, int align)
{
    void *mem = data_006173B4->Alloc(size, align);
    if (mem != 0) {
        return sub_main_00321B28(mem);
    }
    return static_cast<Unk_DListItem *>(mem);
}
//! 0x00325480 sub_main_00325480
extern "C" Unk_DListItem *sub_main_00325480(Unk_DListHolder04 *self)
{
    Unk_DListItem *item = Create(0x20, 4);
    if (item != 0) {
        Unk_DList* p_list71 = &self->m_items.m_list;
        Unk_DNode* p_head87 = &self->m_items.m_head;
        Append(&(*p_list71), &(*p_head87), item);
    }
    return item;
}
