#include "Unk_HookedBlock.h"

void sub_0030182C(void *);

//! code.bin:0x00203A84 sub_00203A84
void sub_00203A84(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x00205990 sub_00205990
void sub_00205990(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x002069BC sub_002069BC
void sub_002069BC(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x002078AC sub_002078AC
void sub_002078AC(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x00207A20 sub_00207A20
void sub_00207A20(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x002120B0 sub_002120B0
void sub_002120B0(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}
