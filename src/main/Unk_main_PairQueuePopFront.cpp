//~ 0x003A3334 sub_main_003A3334
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "proto/sub_main_003A3334.h"

extern "C" Unk_main_Globals006173F0 data_006173F0;

extern "C" void sub_main_003A3334(void)
{
    if (data_006173F0.m_48 != 0) {
        Unk_main_PairQueue *q = data_006173F0.m_48->m_queue;
        u32 *a = q->m_a;
        u32 next = a[1];
        if (next != 0) {
            s32 count = q->m_count;
            s32 i;
            if (count <= 1) {
                i = 0;
            } else {
                i = 1 & ~count;
                if (i == 1) {
                    a[0] = next;
                    u32 *b = data_006173F0.m_48->m_queue->m_b;
                    b[0] = b[1];
                }
            }
            if (data_006173F0.m_48->m_queue->m_count - 1 > i) {
                do {
                    data_006173F0.m_48->m_queue->m_a[i] = data_006173F0.m_48->m_queue->m_a[i + 1];
                    data_006173F0.m_48->m_queue->m_b[i] = data_006173F0.m_48->m_queue->m_b[i + 1];
                    data_006173F0.m_48->m_queue->m_a[i + 1] = data_006173F0.m_48->m_queue->m_a[i + 2];
                    data_006173F0.m_48->m_queue->m_b[i + 1] = data_006173F0.m_48->m_queue->m_b[i + 2];
                    i += 2;
                } while (data_006173F0.m_48->m_queue->m_count - 1 > i);
            }
            Unk_main_PairQueue *ea = data_006173F0.m_48->m_queue;
            ea->m_a[ea->m_count - 1] = 0;
            Unk_main_PairQueue *eb = data_006173F0.m_48->m_queue;
            eb->m_b[eb->m_count - 1] = 0;
        }
    }
}
