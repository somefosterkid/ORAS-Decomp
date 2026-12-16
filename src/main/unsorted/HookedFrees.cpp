#include "Unk_HookedBlock.h"
#include "proto/sub_0052BDD0.h"
#include "proto/sub_0024DD10.h"

void sub_0030182C(void *);

//! code.bin:0x0052CED4 sub_0052CED4
void sub_0052CED4(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_0024DD10(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x0052CF2C sub_0052CF2C
void sub_0052CF2C(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_0024DD10(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x0052CF88 sub_0052CF88
void sub_0052CF88(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_0024DD10(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x0052CFE4 sub_0052CFE4
void sub_0052CFE4(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_0024DD10(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x0052D040 sub_0052D040
void sub_0052D040(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_0024DD10(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x0052F4E0 sub_0052F4E0
void sub_0052F4E0(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_0052BDD0(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

