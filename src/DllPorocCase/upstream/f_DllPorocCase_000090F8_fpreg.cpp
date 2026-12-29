//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPorocCase/unsorted/f_DllPorocCase_000090F8.cpp
#include "DllPorocCase/upstream/f_DllPorocCase_000090F8.h"

//! DllPorocCase:0x000090F8 f_DllPorocCase_000090F8
static inline bool IsLoaded(const Unk_IconLoader* self, u32 index) {
    return self->m_loaded == 0 || (self->m_loaded[index >> 3] & (1 << (index & 7))) != 0;
}

extern "C" void f_DllPorocCase_000090F8(Unk_IconLoader* self, u32 index, u32 a, u32 b, u32 c) {
    if (!IsLoaded(self, index)) {
        f_DllPorocCase_000009FC(self->m_file, self->m_heap, index);
        if (self->m_loaded != 0) {
            self->m_loaded[index >> 3] |= 1 << (index & 7);
        }
    }
    f_DllPorocCase_00000A04(self->m_file, index, a, b, c);
}
