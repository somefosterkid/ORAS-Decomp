//! 0x00225784 sub_00225784
// twin of 0x0020387C sub_0020387C (tools/g6/twinxfer.py, distance 2)
#include "Unk_AllocHeader.h"

void* sub_002257B4(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_002257B4 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
void sub_00225784(void* obj) {
    void* p = sub_002257B4(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}