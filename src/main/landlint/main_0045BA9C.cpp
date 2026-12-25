//! 0x0045BA9C sub_main_0045BA9C
#include "main/Unk_main_Batch4915.h"
#include "main/sub_main_0014EA9C.h"
extern "C" void sub_main_0045BA9C(Unk_main_Pairs0045BA9C *self, s32 a, s32 b, u32 index) {
    if (index >= 0xEU) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    self->m_4d4[index].m_0 = a;
    self->m_4d4[index].m_4 = b;
}
