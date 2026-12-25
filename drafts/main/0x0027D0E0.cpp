//! 0x0027D0E0 sub_0027D0E0
// fuzzy twin of 0x0023CFDC sub_0023CFDC (tools/g6/fuzzytwin.py, similarity 0.857)
#include "Unk_HookedBlock.h"
#include "proto/sub_002406FC.h"
void *sub_0052E020(void *);

void sub_0030182C(void *);

void sub_0027D0E0(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_0052E020(p) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}