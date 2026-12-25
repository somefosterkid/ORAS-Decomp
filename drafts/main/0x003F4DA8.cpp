//! 0x003F4DA8 sub_main_003F4DA8
#include "types.h"
#include "main/Unk_main_SlotPool_003F4DA8.h"
extern "C" void sub_00126174(int, int, int);
extern "C" u32 sub_main_0011CA10(s32, u16);
extern "C" Unk_main_Slot_003F4DA8 *sub_main_003F4FDC(Unk_main_SlotPool_003F4DA8 *);
extern "C" Unk_main_Slot_003F4DA8 *sub_main_003F4DA8(Unk_main_SlotPool_003F4DA8 *self, Unk_main_SlotRequest_003F4DA8 *req, s32 arg2) {
  s32 arg2_l = arg2;
  Unk_main_SlotPool_003F4DA8 * self_l = self;
    u16 id = req->m_id;
    Unk_main_Slot_003F4DA8 *slot = 0;
    if (id < 0xFFFF) {
        for (u32 i = 0; i < self_l->m_num; i++) {
            if ((self_l->m_slots[i].m_state || self_l->m_slots[i].m_pending) && self_l->m_slots[i].m_id == id) {
                slot = &self_l->m_slots[i];
                break;
            }
        }
        if (!slot) {
            slot = sub_main_003F4FDC(self_l);
            if (slot) {
                u32 size = sub_main_0011CA10(arg2_l, req->m_14);
                if (!self_l->m_limited || ((u32)(req->m_id - 0x7A) > 0xF && self_l->m_maxSize > size && self_l->m_capacity > size * 3 + self_l->m_used)) {
                    self_l->m_used += sub_main_0011CA10(arg2_l, req->m_14) * 3;
                    slot->m_pending = 1;
                    slot->m_request = req;
                    slot->m_id = id;
                } else {
                    slot = 0;
                }
            }
        } else if (slot->m_state == 5) {
                if (self_l->m_limited) {
                    slot->m_request = req;
                    slot->m_pending = 1;
                } else {
                    sub_00126174(0, 0, 0);
                    slot = 0;
                }
        }
    } else {
        sub_00126174(0, 0, 0);
    }
    return slot;
}
