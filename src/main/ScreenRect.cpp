//@flags: fpreg
#include "types.h"
#include "Unk_main_small_00353EDC.h"

void sub_00152618();
void sub_00176C10(Unk_main_Parent *p, float *a, float *b, float *c, float *d);
void sub_00182120(Unk_main_PairQueueHolder *h, Unk_main_Rect *r);

//! 0x003A30A8 sub_003A30A8
void sub_003A30A8(s16 a, s16 b, s16 c, s16 d)
{
    Unk_main_PairQueueHolder *h = data_006173F0.m_48;
    h->m_queue->m_d40 = b;
    h->m_queue->m_d42 = a;
    h->m_queue->m_d44 = d;
    h->m_queue->m_d46 = c;
    h->m_queue->m_d48 = 1;
    if (h->m_queue->m_0c->m_1c != 0) {
        h->m_queue->m_0c->m_1c->v4();
        sub_00152618();
    }
    float f0, f1, f2, f3;
    sub_00176C10(h->m_queue->m_0c, &f0, &f1, &f2, &f3);
    Unk_main_Rect r;
    r.m_w = (u16)(f3 - f1);
    r.m_h = (u16)(f2 - f0);
    r.m_mode = 3;
    r.m_h = (u16)(f2 - f0);
    sub_00182120(h, &r);
}
