//@flags: fpreg
#include "Unk_main_cls_00391254.h"

//! 0x00391254 _ZN21Unk_main_cls_0039125411FreeEntriesEv
void Unk_main_cls_00391254::FreeEntries() {
    for (s16 i = 0; i < m_count; i++) {
        delete m_entries[i].m_obj[6];
        delete m_entries[i].m_obj[5];
        delete m_entries[i].m_obj[4];
        delete m_entries[i].m_obj[3];
        delete m_entries[i].m_obj[2];
        delete m_entries[i].m_obj[1];
        delete m_entries[i].m_obj[0];
    }
    delete m_entries;
    m_entries = 0;
    m_count = 0;
    delete m_buf28;
    m_buf28 = 0;
    delete m_buf2C;
    m_buf2C = 0;
}
