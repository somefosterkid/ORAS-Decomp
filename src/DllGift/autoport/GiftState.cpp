#include "types.h"
#include "DllGift/GiftState.h"

extern "C" void sub_DllGift_00000280(void *a, u32 b);
extern "C" void sub_DllGift_00000588(void *a, u32 b, u32 c);

//! DllGift:0x0000493C sub_DllGift_0000493C
extern "C" void sub_DllGift_0000493C(GiftState *s)
{
    bool have = s->m_a0 != 0;
    void *h = 0;
    if (have) {
        h = s->m_a4;
    }
    if (have && h != 0) {
        if (s->m_a8) {
            sub_DllGift_00000588(h, 0, 1);
            sub_DllGift_00000280(s->m_a4, s->m_9c->m_38);
        }
        s->m_a9 = true;
        s->m_a8 = false;
        s->m_1dc = false;
    }
}
