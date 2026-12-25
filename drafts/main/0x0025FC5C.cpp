//! 0x0025FC5C sub_0025FC5C
// fuzzy twin of 0x0023CFDC sub_0023CFDC (tools/g6/fuzzytwin.py, similarity 0.857)
#include "Unk_HookedBlock.h"
#include "proto/sub_002406FC.h"
void *sub_00185E1C(void *);

void sub_0030182C(void *);

void sub_0025FC5C(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_00185E1C(p) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}