//@flags: O2
//! 0x0054E688 sub_main_0054E688
#include "types.h"
#include "main/Unk_main_0054E3D8.h"
static __forceinline void Init(Unk_0054E3D8_Pool<8> *pool, Unk_0054E3D8_Node<8> *item)
{
    pool->m_init(item, pool->m_initArg);
    item->m_prev = 0;
    item->m_next = 0;
}
extern "C" void sub_main_0054E688(Unk_0054E3D8_Pool<8> *pool, Unk_0054E3D8_Node<8> *item)
{
    Unk_0054E3D8_Node<8> *item_c = item;
    item_c->m_prev->m_next = item_c->m_next;
    item_c->m_next->m_prev = item_c->m_prev;
    Unk_0054E3D8_Node<8> *items = pool->m_items;
    u32 index = (reinterpret_cast<u8 *>(item_c) - reinterpret_cast<u8 *>(items)) / sizeof(*item_c);
    Init(pool, item_c);
    pool->m_used->Reset(index);
    --pool->m_count;
}
