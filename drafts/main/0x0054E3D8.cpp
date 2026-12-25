//@flags: fpreg
//! 0x0054E3D8 sub_main_0054E3D8
#include "types.h"
#include "main/Unk_main_0054E3D8.h"
static __forceinline void Init(Unk_0054E3D8_Pool<0x10> *pool, Unk_0054E3D8_Node<0x10> *item)
{
    pool->m_init(item, pool->m_initArg);
    item->m_prev = 0;
    item->m_next = 0;
}
extern "C" void sub_main_0054E3D8(Unk_0054E3D8_Pool<0x10> *pool, Unk_0054E3D8_Node<0x10> *item)
{
    item->m_prev->m_next = item->m_next;
    item->m_next->m_prev = item->m_prev;
    Unk_0054E3D8_Node<0x10> *items = pool->m_items;
    u32 index = (reinterpret_cast<u8 *>(item) - reinterpret_cast<u8 *>(items)) / sizeof(*item);
    Init(pool, item);
    pool->m_used->Reset(index);
    --pool->m_count;
}
