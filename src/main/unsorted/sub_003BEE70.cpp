//@flags: fpreg
#include "main/Unk_GroupList.h"

// 0x003BEE70 sub_003BEE70: DIFFER 4w REGS-ONLY (second loop C0 flag r1 vs r0); unmatched
void Unk_GroupList::sub_003BEE70(Unk_GroupList_Source* source) {
    Unk_GroupList_Entry* entry = m_entries40;
    if (source) {
        for (s32 i = 0; i < m_count48; i++) {
            void** p_objectC0 = &entry->m_objectC0;
            if ((*p_objectC0)) {
                void* arg = source->vf26(entry->m_key11C);
                if (arg) sub_004D0054(entry->m_object30, arg);
            }
            entry = (Unk_GroupList_Entry*)((u8*)entry + m_stride4C);
        }
    } else {
        { s32 i = 0; if (i < m_count48) do {
            if (entry->m_objectC0) {
                void* arg = source->vf26(source->vf23());
                if (arg) sub_004D0054(entry->m_object30, arg);
            }
            u16 tmp = m_stride4C;
            entry = (Unk_GroupList_Entry*)((u8*)entry + tmp); i++; } while (i < m_count48); }
    }
}
