//@flags: O2
//! DllPCMenu:0x00002778 sub_DllPCMenu_00002778
#include "types.h"
#include "DllPCMenu/PCMenuList.h"

extern "C" const s32 data_DllPCMenu_00003088[];
extern "C" void sub_DllPCMenu_000001F8(u32 a, u32 b, u32 c);
extern "C" PCMenuListWindow *sub_DllPCMenu_000002F8(u32 size, Unk_main_Heap *heap);
extern "C" PCMenuListWindow *sub_DllPCMenu_000004A0(PCMenuListWindow *window, Unk_main_Heap *heap, void *a, u32 count, s32 b);
extern "C" void sub_DllPCMenu_000004A8(PCMenuListWindow *window, Unk_main_Heap *heap, void *text, s32 a, s32 id,
                                       s32 n0, s32 n1, s32 n2, s32 n3, s32 n4, s32 n5);
extern "C" void sub_DllPCMenu_000004B0(PCMenuListWindow *window, void *text, s32 value);

static __forceinline s32 FindRow(s32 id)
{
    s32 id_in = id;
    for (s32 i = 0; i < 6; i += 2) {
        if (data_DllPCMenu_00003088[i] == id_in) {
            return i;
        }
        if (data_DllPCMenu_00003088[i + 1] == id_in) {
            return i + 1;
        }
    }
    sub_DllPCMenu_000001F8(0, 0, 0);
    return 0;
}

extern "C" void sub_DllPCMenu_00002778(PCMenuListOwner *self, const PCMenuListItem *items, u32 count, s32 arg3,
                                       s32 lastValue)
{
    PCMenuListOwner *self_s = self;
    PCMenuListWindow *window = sub_DllPCMenu_000002F8(sizeof(PCMenuListWindow), self->m_heap);
    if (window != 0) {
        window = sub_DllPCMenu_000004A0(window, self->m_heap, self->m_4, count, -1);
    }
    self->m_window = window;
    for (u32 i = 0; i < count; i++) {
        const PCMenuListItem *item = &items[i];
        s32 base = 0xF + FindRow(item->m_id) * 6;
        const PCMenuListItem * item_in = item;
        sub_DllPCMenu_000004A8(self->m_window, self_s->m_heap, item_in->m_text, arg3, item_in->m_id, base, base + 2, base + 1, base + 4, base + 3, 0);
        if (i == count - 1) {
            sub_DllPCMenu_000004B0(self_s->m_window, item_in->m_text, lastValue);
        } else {
            sub_DllPCMenu_000004B0(self_s->m_window, item_in->m_text, 0x60001);
        }
    }
}
