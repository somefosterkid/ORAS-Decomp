//@flags: fpreg
//! 0x0017835C sub_main_0017835C
#include "types.h"
#include "main/sub_main_0017E5C4.h"
#include "main/Unk_HeapList_0017835C.h"
extern "C" u8 *sub_main_0017E4A4(u8 *param_1, u32 param_2);
extern "C" void sub_main_0017E564(void *list, u32 addr);

static __forceinline Unk_HeapNode_0017835C *FindHeap(Unk_HeapList_0017835C *root, u32 addr)
{
    Unk_HeapNode_0017835C *h = 0;
    for (;;) {
        h = reinterpret_cast<Unk_HeapNode_0017835C *>(sub_main_0017E5C4(root, h));
        if (h == 0) break;
        if (h->m_18 > addr || addr >= h->m_1c) continue;
        u8 *child = sub_main_0017E4A4(reinterpret_cast<u8 *>(&h->m_c), addr);
        return child ? reinterpret_cast<Unk_HeapNode_0017835C *>(child) : h;
    }
    return 0;
}
extern "C" void sub_main_0017835C(u32 addr)
{
    Unk_HeapList_0017835C *list = &data_00695AA8.m_list;
    u32 a = addr;
    Unk_HeapNode_0017835C *h = FindHeap(&data_00695AA8.m_list, a);
    if (h) list = &h->m_c;
    sub_main_0017E564(list, a);
}
