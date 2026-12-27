//~ DllSangoZukan:0x000271BC sub_DllSangoZukan_000271BC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_MotionSlots.h"
#include "DllSangoZukan/sub_DllSangoZukan_0001177C.h"
#include "DllSangoZukan/sub_DllSangoZukan_00028414.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Flow140FC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312C8.h"

extern "C" s32 sub_DllSangoZukan_000271BC(Unk_DllSangoZukan_MotionOwner *self) {
    Unk_DllSangoZukan_vtable_000312C8 *queue;
    {
        Unk_DllSangoZukan_vtable_000312C8_Params params;
        params.m_0 = self->m_heap;
        params.m_4 = self->m_0c;
        params.m_8 = self->m_10;
        params.m_c = 6;
        params.m_10 = self->m_sys->m_28;
        void *mem = sub_DllSangoZukan_00000210(0x24, self->m_heap);
        if (mem != 0) {
            queue = sub_DllSangoZukan_00028414(mem, &params);
        } else {
            queue = 0;
        }
    }
    self->m_queue = queue;
    Unk_DllSangoZukan_MotionSys *sys = self->m_sys;
    Unk_DllSangoZukan_MotionEntry *entry0 = 0;
    s16 count = sys->m_66;
    Unk_DllSangoZukan_MotionEntry *table = sys->m_68;
    self->m_count = count;
    self->m_table = table;
    if (count >= 1) {
        entry0 = table;
    }
    sub_DllSangoZukan_0001177C(self, entry0, 0, 0, self->m_windows[0].m_pane);
    self->m_windows[0].m_slot = 0;
    self->m_windows[0].m_index = 0;
    self->m_windows[0].m_pos = 1.0f;
    self->m_windows[0].m_visible = entry0 != 0;
    Unk_DllSangoZukan_MotionEntry *entry = self->m_count >= 2 ? self->m_table + 1 : 0;
    sub_DllSangoZukan_0001177C(self, entry, 1, 1, self->m_windows[1].m_pane);
    self->m_windows[1].m_pos = 0.0f;
    self->m_windows[1].m_slot = 1;
    self->m_windows[1].m_index = 1;
    self->m_windows[1].m_visible = entry != 0;
    entry = self->m_count >= 3 ? self->m_table + 2 : 0;
    sub_DllSangoZukan_0001177C(self, entry, 2, 2, self->m_windows[2].m_pane);
    self->m_windows[2].m_pos = -1.0f;
    self->m_windows[2].m_slot = 2;
    self->m_windows[2].m_index = 2;
    self->m_windows[2].m_visible = entry != 0;
    self->m_scroll = 1.0f;
    self->m_current = 1;
    self->m_scroll = self->m_sys->m_bd0;
    self->m_4 = (self->m_4 + 1U) % 12;
    return 0;
}
