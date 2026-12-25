//! 0x00533E64 sub_00533E64
// fuzzy twin of 0x00530E84 sub_00530E84 (tools/g6/fuzzytwin.py, similarity 0.708)
#include "Unk_PoolEntry20.h"
#include "proto/sub_00160F18.h"

extern u32 data_00612584;

// destroys every element of m_array and frees the buffer
void sub_00533E64(Unk_PoolArray20* self) {
    if (self->m_array) {
        for (u32 i = 0; i < data_00612584; i++) {
            Unk_PoolEntry20* p = self->m_array;
            p[i].~Unk_PoolEntry20();
        }
        sub_00160F18(self->m_array);
        self->m_array = 0;
    }
}