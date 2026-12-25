//@flags: fpreg
//! DllSparring:0x00015354 sub_DllSparring_00015354
#include "types.h"
#include "DllSparring/Unk_DllSparring_00015354.h"
#include "DllSparring/sub_DllSparring_00000458.h"

extern "C" void sub_DllSparring_00015354(Unk_DllSparring_SlotTable *arg0, s32 arg1) {
    for (s32 i = 0; i < arg0->m_count; i++) {
        if (arg0->m_slots[i].m_id == arg1) {
            arg0->m_slots[i].m_id = -1;
            if (arg0->m_slots[i].m_4 != 0) {
                delete arg0->m_slots[i].m_4;
                arg0->m_slots[i].m_4 = 0;
            }
            if (arg0->m_slots[i].m_pairs != 0) {
                for (s32 j = 0; j < arg0->m_slots[i].m_count; j++) {
                    if (arg0->m_slots[i].m_pairs[j].m_0 != 0) {
                        delete arg0->m_slots[i].m_pairs[j].m_0;
                        arg0->m_slots[i].m_pairs[j].m_0 = 0;
                    }
                    if (arg0->m_slots[i].m_pairs[j].m_4 != 0) {
                        delete arg0->m_slots[i].m_pairs[j].m_4;
                        arg0->m_slots[i].m_pairs[j].m_4 = 0;
                    }
                }
                if (arg0->m_slots[i].m_pairs != 0) {
                    sub_DllSparring_00000458(arg0->m_slots[i].m_pairs);
                    arg0->m_slots[i].m_pairs = 0;
                }
            }
            return;
        }
    }
}
