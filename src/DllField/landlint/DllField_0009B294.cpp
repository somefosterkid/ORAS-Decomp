//! DllField:0x0009B294 sub_DllField_0009B294
#include "types.h"
#include "DllField/Unk_DllField_Batch_g6t5024.h"

extern "C" s32 sub_DllField_0009B294(Unk_DllField_Dst_0009B294 *self, Unk_DllField_Src_0009B294 *src, s8 arg2) {
    s32 temp_r1;
    self->m_70 = 1;
    self->m_74 = 1;
    self->m_6c = 1;
    self->m_8a = arg2;
    self->m_0 = src->m_0;
    self->m_4 = src->m_4;
    self->m_8 = src->m_8;
    self->m_c = src->m_c;
    self->m_10 = src->m_10;
    temp_r1 = src->m_4_level;
    if (!(!(self->m_a0 & 8) && (((self->m_a0 & 0x80000) && ((s32) self->m_94 >= (s32) (temp_r1 + 5))) || (!(self->m_a0 & 2) && (self->m_a0 & 4) && ((s32) self->m_94 > (s32) temp_r1))))) {
    } else {
        return 0;
    }
    return 1;
}
