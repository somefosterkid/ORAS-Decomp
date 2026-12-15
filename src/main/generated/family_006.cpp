// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "Unk_HookedBlock.h"
#include "types.h"
#include "Unk_Misc67.h"

void sub_0030182C(void *);
void *sub_002406FC(void *);
void *sub_00238DD0(void *);
void *sub_0027159C(void *);
void *sub_002B08B4(void *);
void *sub_00228C54(void *);
void sub_00170414(void* p, u32 a, u32 b);

//! 0x00217A70 sub_00217A70
void sub_00217A70(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_002406FC(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! 0x0023CFDC sub_0023CFDC
void sub_0023CFDC(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_00238DD0(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! 0x002500B0 sub_002500B0
void sub_002500B0(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_0027159C(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! 0x00278474 sub_00278474
void sub_00278474(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_002B08B4(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! 0x002B167C sub_002B167C
void sub_002B167C(void *self) {
    Unk_HookedBlock *b = (Unk_HookedBlock *)sub_00228C54(self) - 1;
    if (b->m_hook)
        b->m_hook(b);
    else
        sub_0030182C(b);
}

//! 0x004038EC sub_004038EC
u32 sub_004038EC(u32 v) {
    u32 k = v >> 24;
    if (k == 0x79) {
        return 1;
    }
    if (k == 0x77) {
        return 2;
    }
    if (k == 0x76) {
        return 3;
    }
    if (k == 0x78) {
        return 0;
    }
    return 9;
}

//! 0x0043282C sub_0043282C
void sub_0043282C(Unk_Link170414* o, u32* src, u32 v)
{
    u32 x = *src;
    o->m_38 = x;
    o->m_5C = v;
    sub_00170414(&o->m_30, x, v);
}

