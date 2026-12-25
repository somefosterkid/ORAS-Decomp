//! 0x00237914 sub_00237914
// fuzzy twin of 0x0023708C sub_0023708C (tools/g6/fuzzytwin.py, similarity 0.800)
#include "Unk_HookedBlock.h"

void sub_0030182C(void *);

void sub_00237914(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}