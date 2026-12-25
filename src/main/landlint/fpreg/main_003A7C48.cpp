//@flags: fpreg
//! 0x003A7C48 sub_main_003A7C48
#include "types.h"
#include "Unk_Rec6_003A7B9C.h"
#include "proto/sub_00133218.h"
#include "main/Unk_main_FileWork_0036C294.h"
static __forceinline TimeSpan Ns(s64 ns) {
    TimeSpan span;
    span.m_ns = ns;
    return span;
}
extern "C" void sub_main_003A7C48(Unk_Owner_003A7C48 *self) {
    for (;;) {
        if (self->m_queue.m_count == 0) break;
        sub_00133218(Ns(1000000));
        for (u32 i = 0; i < self->m_queue.m_count; i++) {
            if (sub_main_0013F8DC(self->m_queue.m_items[i].m_0) == 0) {
                if (self->m_queue.m_items[i].m_c) self->m_queue.m_items[i].m_c->vf0(&self->m_queue.m_items[i]);
                for (u32 j = i; j < self->m_queue.m_count - 1; j++) {
                    self->m_queue.m_items[j] = self->m_queue.m_items[j + 1];
                }
                self->m_queue.m_count--;
            }
        }
    }
}
