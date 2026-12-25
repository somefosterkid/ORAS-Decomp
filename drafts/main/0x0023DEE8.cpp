//! 0x0023DEE8 sub_0023DEE8
// fuzzy twin of 0x002A41C8 sub_002A41C8 (tools/g6/fuzzytwin.py, similarity 0.750)
// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "Unk_HookedBlock.h"
#include "types.h"
#include "Unk_Forwarder.h"

void sub_0030182C(void *);
void sub_00230E0C(int, int, int, int, int, int);
void sub_002C4B24(int, int, int, int, int, int);

void sub_0023DEE8(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}