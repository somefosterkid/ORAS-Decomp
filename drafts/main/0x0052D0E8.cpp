//! 0x0052D0E8 sub_0052D0E8
// fuzzy twin of 0x0023CFDC sub_0023CFDC (tools/g6/fuzzytwin.py, similarity 0.900)
#include "Unk_HookedBlock.h"
#include "proto/sub_002406FC.h"
#include "proto/sub_0052BDD0.h"

void sub_0030182C(void *);

void sub_0052D0E8(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_0052BDD0(p) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}