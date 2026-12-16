//@flags: fpreg
#include "types.h"
#include "main/Unk_NexHeap.h"
#include "Unk_main_Registry006124E0.h"

// 0x003B6B04 and 0x003B6EC8 (same body, registry +0x1d4): 65 words differ, no marker
void* sub_003B6B04(u32 size) {
    Unk_NexBlock* res = 0;
    Unk_NexTag tag = sub_003B6E34;
    Unk_NexHeap* h = data_006124E0.m_1d0;
    u32 n = h->m_4;
    if (h->m_10 != 0 && data_006124E0.m_4 == 0) sub_00160294(&h->m_10->m_4);
    u32 i = 0;
    if (n > 0) {
        do {
            Unk_NexPool* p = &h->m_0[i];
            if (size <= p->m_8) {
                res = p->m_10;
                if (res != 0) {
                    p->m_10 = res->m_0.m_next;
                    p->m_18++;
                    if (p->m_18 > p->m_14) p->m_14 = p->m_18;
                    p->m_c++;
                    p->m_28++;
                    res->m_pool = &h->m_0[i];
                    res->m_0.m_tag = tag;
                    h->m_d = 0;
                    res++;
                    i = n + 1;
                    break;
                }
                p->m_30++;
            }
            i++;
        } while (i < n);
    }
    if (i <= n) {
        if (h->m_8 >= size) {
            h->m_d = 1;
        } else {
            res = (Unk_NexBlock*)sub_00184910(size);
        }
    }
    if (h->m_10 != 0 && data_006124E0.m_4 == 0) h->m_10->m_4.Unlock();
    return res;
}
