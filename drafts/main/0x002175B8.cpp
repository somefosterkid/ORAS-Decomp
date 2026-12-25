//! 0x002175B8 sub_002175B8
// fuzzy twin of 0x0052CF88 sub_0052CF88 (tools/g6/fuzzytwin.py, similarity 0.783)
#include "Unk_HookedBlock.h"
#include "proto/sub_0052BDD0.h"
void *sub_00205618(void *);

void sub_0030182C(void *);

void sub_002175B8(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_00205618(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}