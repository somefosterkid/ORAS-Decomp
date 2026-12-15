#include "DllUSContestMuseum/ContestMuseum.h"

// NOT MATCHING: register allocation of the zero/index/heap locals differs.
//! DllUSContestMuseum:0x000006F8 Unk_DllUSContestMuseum_vtable_000010A4C1EP29Unk_DllUSContestMuseum_Parent
Unk_DllUSContestMuseum_vtable_000010A4::Unk_DllUSContestMuseum_vtable_000010A4(Unk_DllUSContestMuseum_Parent* parent) {
    u32 i = 0;
    m_04 = parent;
    m_08 = 0;
    m_slots[0] = 0;
    m_slots[1] = 0;
    m_slots[2] = 0;
    m_slots[3] = 0;
    m_slots[4] = 0;
    m_slots[5] = 0;
    m_slots[6] = 0;
    m_slots[7] = 0;
    m_slots[8] = 0;
    m_slots[9] = 0;
    m_slots[10] = 0;
    m_slots[11] = 0;
    m_slots[12] = 0;
    m_slots[13] = 0;
    m_slots[14] = 0;
    m_owned = 0;
    Unk_DllUSContestMuseum_Heap* heap = m_04->m_heap;
    for (; i < 15; i++) {
        m_slots[i] = new (heap) Unk_DllUSContestMuseum_Slot();
    }
    m_owned = new (heap) Unk_DllUSContestMuseum_Manager(heap->GetAllocator(), 1, 15, 15, 16);
}
