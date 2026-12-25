//! 0x0052EA00 sub_0052EA00
// fuzzy twin of 0x00226B90 sub_00226B90 (tools/g6/fuzzytwin.py, similarity 0.645)
#include "Unk_AllocHeader.h"

void* sub_0056E45C(void* obj);
void sub_0030182C(Unk_AllocHeader* header);

// runs sub_0056E45C on obj and frees the allocation via its 8-byte header callback or sub_0030182C
void sub_0052EA00(void* obj) {
    void* p = sub_0056E45C(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}