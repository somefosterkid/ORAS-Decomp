//! 0x002AE2F8 sub_002AE2F8
// fuzzy twin of 0x00238D9C sub_00238D9C (tools/g6/fuzzytwin.py, similarity 0.400)
#include "Unk_AllocHeader.h"
void *sub_002AE328(void *);

void sub_0030182C(Unk_AllocHeader* header);

// runs sub_002AE328 on obj and frees the allocation via its 8-byte header callback or sub_0030182C
void sub_002AE2F8(void* obj) {
    void* p = sub_002AE328(obj);
    if (p) {
        Unk_AllocHeader* header = static_cast<Unk_AllocHeader*>(p) - 1;
        if (header->m_free) {
            header->m_free(header);
        } else {
            sub_0030182C(header);
        }
    }
}