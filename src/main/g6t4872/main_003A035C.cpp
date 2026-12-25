//! 0x003A035C sub_main_003A035C
#include "types.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_003A035C_g6t4872.h"

extern "C" void sub_main_003A035C(Unk_main_Array_003A035C *self, s32 count, Unk_main_Heap *heap) {
    if (self->m_0 != 0) {
        ::operator delete(self->m_0);
        self->m_0 = 0;
        self->m_4 = 0;
    }
    self->m_0 = static_cast<u32 *>(AllocAtDefault(count * sizeof(u32), heap));
    self->m_4 = count;
}
