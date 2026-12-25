//@flags: fpreg
//! DllSparring:0x00015354 sub_DllSparring_00015354
#include "types.h"
#include "DllSparring/Unk_DllSparring_00015354.h"
#include "DllSparring/sub_DllSparring_00000458.h"

extern "C" void sub_DllSparring_00015354(Unk_DllSparring_SlotTable *slotTable, s32 value) {
    for (s32 i = 0; i < slotTable->m_count; i++) {
        if (slotTable->m_slots[i].m_id == value) {
            slotTable->m_slots[i].m_id = -1;
            if (slotTable->m_slots[i].m_4 != 0) {
                delete slotTable->m_slots[i].m_4;
                slotTable->m_slots[i].m_4 = 0;
            }
            if (slotTable->m_slots[i].m_pairs != 0) {
                for (s32 j = 0; j < slotTable->m_slots[i].m_count; j++) {
                    if (slotTable->m_slots[i].m_pairs[j].m_0 != 0) {
                        delete slotTable->m_slots[i].m_pairs[j].m_0;
                        slotTable->m_slots[i].m_pairs[j].m_0 = 0;
                    }
                    if (slotTable->m_slots[i].m_pairs[j].m_4 != 0) {
                        delete slotTable->m_slots[i].m_pairs[j].m_4;
                        slotTable->m_slots[i].m_pairs[j].m_4 = 0;
                    }
                }
                if (slotTable->m_slots[i].m_pairs != 0) {
                    sub_DllSparring_00000458(slotTable->m_slots[i].m_pairs);
                    slotTable->m_slots[i].m_pairs = 0;
                }
            }
            return;
        }
    }
}
