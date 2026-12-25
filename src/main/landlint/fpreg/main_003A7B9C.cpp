//@flags: fpreg
//! 0x003A7B9C sub_main_003A7B9C
#include "types.h"
#include "Unk_Rec6_003A7B9C.h"
extern "C" bool sub_main_003A7B9C(Unk_Queue_003A7B9C *q, const Unk_Rec6_003A7B9C *rec) {
    if (q->m_count < q->m_max) {
        u32 pos;
        for (pos = 0; pos < q->m_count; pos++) {
            if (q->m_items[pos].m_5 > rec->m_5) break;
        }
        for (u32 i = q->m_count; i > pos; i--) {
            q->m_items[i] = q->m_items[i - 1];
        }
        q->m_items[pos] = *rec;
        q->m_count++;
        return true;
    }
    return false;
}
