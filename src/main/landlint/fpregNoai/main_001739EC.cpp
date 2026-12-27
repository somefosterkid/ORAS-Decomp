//@flags: fpregNoai
//! 0x001739EC sub_main_001739EC
#include "types.h"
#include "main/Unk_sub_main_001739EC.h"


extern "C" void sub_main_0013396C(Unk_sub_main_001739EC *self, s32 a1, s32 a2);

extern "C" void sub_main_001739EC(Unk_sub_main_001739EC *self, s32 a1, s32 a2) {
    if (data_006124E0.m_14) {
        Unk_NexMutexLock lock(self->m_b8);
        sub_main_0013396C(self, a1, a2);
        return;
    }
    sub_main_0013396C(self, a1, a2);
}
