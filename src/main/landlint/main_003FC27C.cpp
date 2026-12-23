//! 0x003FC27C sub_main_003FC27C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

// 6-u8 table entry: u16 id at +0, in-use u8 at +5.
#include "main/Slot.h"

// Owner object: slot table pointer at +0x14 (8 slots).
#include "main/SlotOwner.h"

#include "Unk_MainState.h"
extern "C" Slot *sub_main_003FC27C(SlotOwner *arg0, u16 arg1) {
    u32 i;
  SlotOwner * arg0_l = arg0;
    for (i = 0; i < 8; i += 2) {
        if (arg0_l->m_slots[i].m_used == 1 && arg0_l->m_slots[i].m_id == arg1) {
            return &arg0_l->m_slots[i];
        }
        if (arg0_l->m_slots[i + 1].m_used == 1 && arg0_l->m_slots[i + 1].m_id == arg1) {
            return &arg0_l->m_slots[i + 1];
        }
    }
    for (i = 0; i < 8; i++) {
        if (arg0_l->m_slots[i].m_used == 0) {
            arg0_l->m_slots[i].m_used = 1;
            arg0_l->m_slots[i].m_id = arg1;
            return &arg0_l->m_slots[i];
        }
    }
    sub_00126174(0, 0, 0);
    return 0;
}
