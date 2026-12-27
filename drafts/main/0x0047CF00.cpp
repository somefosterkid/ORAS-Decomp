//@flags: fpreg
#include "types.h"
#include "Unk_main_0047CF00.h"
//! 0x0047CF00 sub_main_0047CF00
extern "C" __softfp s32 sub_main_0047CF00(Unk_47CF00_Set *self, Unk_47CF00_Heap *heap, void *a, void *b, u32 id, void *work)
{
    s32 idx;
    if (id == 0x80 || id == 0x81) {
        const s32 n = self->m_8;
        s32 i = 0;
        while (n > i) {
            if (self->m_10[i] != 0) {
                i++;
            } else {
                Unk_47CF00_ItemBase **slot = &self->m_10[i];
                idx = i;
                Unk_47CF00_Item *item = new (heap) Unk_47CF00_Item;
                item->v2C(self, idx, heap, a, work != 0 ? work : heap->v34(), b, id);
                item->v1C();
                *slot = item;
                return idx;
            }
        }
        return -1;
    }
    return sub_main_0047D36C(self, heap, a, b, data_005F4548, work);
}
