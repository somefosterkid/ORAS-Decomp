#include "Unk_HookedBlock.h"
#include "proto/sub_002406FC.h"
#include "proto/sub_00238DD0.h"

void sub_0030182C(void *);

//! code.bin:0x00217A70 sub_00217A70
void sub_00217A70(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_002406FC(p) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! code.bin:0x0023CFDC sub_0023CFDC
void sub_0023CFDC(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_00238DD0(p) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}
