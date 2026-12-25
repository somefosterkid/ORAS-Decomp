//@flags: fpreg
//! DllSangoZukan:0x0001177C sub_DllSangoZukan_0001177C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_MotionSlots.h"

extern "C" void sub_DllSangoZukan_0001177C(Unk_DllSangoZukan_MotionOwner *self, Unk_DllSangoZukan_MotionEntry *entry,
                                           int slot, int motion, Unk_DllSangoZukan_MotionResSet *res) {
    Unk_DllSangoZukan_MotionReq req;
    if (entry) {
        req.m_id = entry->m_id;
        if (!(entry->m_flags & 0x200)) {
            req.m_id = 0;
        }
        req.m_index = entry->m_flags & 0x3f;
        req.m_mode = (entry->m_flags >> 6) & 3;
        req.m_loop = (entry->m_flags & 0x100) >> 8;
        req.m_05 = 0;
        req.m_heap = self->m_sys->m_heap;
    } else {
        req.m_id = 0;
        req.m_index = 0;
        req.m_loop = 0;
        req.m_mode = 0;
        req.m_05 = 0;
        req.m_heap = self->m_sys->m_heap;
    }
    u32 model = self->m_source->GetModel();
    sub_DllSangoZukan_0002A5E8(self->m_sys->m_28, self->m_0c, model, &req, &self->m_slots[slot].m_04, &self->m_slots[slot].m_08, res, 0, 0);
    self->m_slots[slot].m_motion = motion;
    self->m_slots[slot].m_playing = 0;
    Unk_DllSangoZukan_MotionEntry *e = &self->m_table[motion];
    if ((e->m_flags & 0x200) && (e->m_flags & 0x100)) {
        Unk_DllSangoZukan_MotionQueueReq q;
        q.m_req.m_id = e->m_id;
        q.m_req.m_index = e->m_flags & 0x3f;
        q.m_req.m_mode = (e->m_flags >> 6) & 3;
        q.m_req.m_loop = 1;
        q.m_req.m_05 = 0;
        q.m_req.m_heap = self->m_sys->m_heap;
        int slot_in = slot;
        q.m_slot = slot_in;
        sub_DllSangoZukan_00012914(self->m_queue, &q);
    }
}
