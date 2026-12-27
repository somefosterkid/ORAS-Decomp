//@flags: fpreg
//! DllSparring:0x00011A0C sub_DllSparring_00011A0C
#include "types.h"
#include "DllSparring/SparIntroPendingList.h"
#include "DllSparring/sub_DllSparring_0000AA5C.h"
#include "DllSparring/Unk_SparringRoster.h"
#include "DllSparring/sub_DllSparring_00011A0C.h"

extern "C" void sub_DllSparring_00011A0C(SparIntroPendingList *list) {
    for (s32 i = 0; i < list->count; i++) {
        s32 id = list->items[i].id;
        if (id != -1) {
            Unk_SparringTable *table = list->m_actors;
            for (s32 j = 0; j < table->m_count; j++) {
                if (table->m_entries[j].m_obj != 0 && table->m_entries[j].m_key == (u32)id) {
                    if (table->m_entries[j].m_active) {
                        sub_DllSparring_0000AA5C(table, table->m_entries[j].m_key, table->m_entries[j].m_04, table->m_entries[j].m_sub);
                    }
                    if (table->m_entries[j].m_obj != 0) {
                        table->m_entries[j].m_obj->v01();
                        table->m_entries[j].m_obj = 0;
                    }
                }
            }
            table->m_capacity[id] = 0;
        }
    }
}
