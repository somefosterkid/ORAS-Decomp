//@flags: O2
//! 0x0052B5C8 sub_main_0052B5C8
#include "types.h"
#include "main/Unk_main_Queue_0052B5C8.h"
#include "main/sub_main_00160208.h"

extern "C" s32 sub_main_0052B5C8(Unk_main_Queue_0052B5C8 *self, s32 value) {
    nn::nex::RecursiveMutex *mutex = &self->m_14;
    nn::nex::RecursiveMutex *mutex_s = mutex;  // needed for the match
    sub_00160294(mutex);
    if (self->m_20 > self->m_28) {
        u32 head = (self->m_24 + self->m_20 - 1) % self->m_20;
        self->m_24 = head;
        self->m_0[head] = value;
        self->m_28 = self->m_28 + 1;
        if (self->m_2c > 0) {
            sub_main_00160208(&self->m_4, 1);
        }
        mutex->Unlock();
        return 1;
    }
    mutex_s->Unlock();
    return 0;
}
