//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0041E740.cpp
#include "main/upstream/sub_0041E740.h"

//! 0x0041E740 sub_0041E740
static inline bool IsLoaded(const Unk_main_IconLoader_sub_0041E740* self, u32 index) {
    return self->m_loaded == 0 || (self->m_loaded[index >> 3] & (1 << (index & 7))) != 0;
}

extern "C" void sub_0041E740(Unk_main_IconLoader_sub_0041E740* self, u32 index, u32 a, u32 b, u32 c) {
    if (!IsLoaded(self, index)) {
        sub_00354E80(self->m_file, self->m_heap, index);
        if (self->m_loaded != 0) {
            self->m_loaded[index >> 3] |= 1 << (index & 7);
        }
    }
    sub_00354B68(self->m_file, index, a, b, c);
}
