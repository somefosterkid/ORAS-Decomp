#include "Unk_Misc536.h"
#include "Unk_HookedBlock.h"

void sub_0030182C(void *);

//! code.bin:0x0053F278 _ZN14Unk_Misc536Fwd8Forward3Exi
void Unk_Misc536Fwd::Forward3(long long a, int d) {
    m_target->vf3(a, d);
}

//! code.bin:0x0053FC90 sub_0053FC90
void sub_0053FC90(void *p) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

