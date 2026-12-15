#include "Unk_HookedBlock.h"

void sub_0030182C(void *);

//! code.bin:0x00216A04 sub_00216A04
void sub_00216A04(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x0022A360 sub_0022A360
void sub_0022A360(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x00232344 sub_00232344
void sub_00232344(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x0023708C sub_0023708C
void sub_0023708C(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x0023D1D4 sub_0023D1D4
void sub_0023D1D4(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}
