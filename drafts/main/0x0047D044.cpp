//@flags: fpreg
#include "types.h"
#include "Unk_main_0047CF00.h"
#include "Unk_main_vtable_005E1070.h"
static inline s32 ValueOf(u32 id)
{
    for (s32 k = 0; k < 0x4A; k++) {
        if (data_00589BE3[k].m_id == id) return data_00589BE3[k].m_value;
    }
    return -1;
}
//! 0x0047D044 sub_main_0047D044
extern "C" __softfp s32 sub_main_0047D044(Unk_47CF00_Set *self, Unk_47CF00_Heap *heap, void *a, void *b, u32 id, void *work)
{
    s32 idx;
    if (ValueOf(id) != -1) {
        for (s32 i = 0; i < self->m_8; i++) {
            if (self->m_10[i] == 0) {
                Unk_main_vtable_005E1028 **slot = &self->m_10[i];
                idx = i;
                Unk_main_vtable_005E1070 *item = new (heap) Unk_main_vtable_005E1070;
                item->vf11(self, idx, heap, a, work != 0 ? work : heap->v34(), b, id);
                item->vf7();
                *slot = item;
                return idx;
            }
        }
        return -1;
    }
    return sub_main_0047D36C(self, heap, a, b, data_005F4548, work);
}
