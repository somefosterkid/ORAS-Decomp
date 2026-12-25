//! 0x00264D38 sub_00264D38
// fuzzy twin of 0x0052CF88 sub_0052CF88 (tools/g6/fuzzytwin.py, similarity 0.640)
#include "Unk_HookedBlock.h"
#include "proto/sub_0052BDD0.h"
void *sub_00264B80(void *);

void sub_0030182C(void *);

void sub_00264D38(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_00264B80(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}