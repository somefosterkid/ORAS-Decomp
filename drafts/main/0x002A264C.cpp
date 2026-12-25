//! 0x002A264C sub_002A264C
// fuzzy twin of 0x00216A04 sub_00216A04 (tools/g6/fuzzytwin.py, similarity 0.750)
#include "Unk_HookedBlock.h"

void sub_0030182C(void *);

void sub_002A264C(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}