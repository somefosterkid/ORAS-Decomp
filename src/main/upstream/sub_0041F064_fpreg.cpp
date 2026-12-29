//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0041F064.cpp
#include "main/upstream/sub_0041F064.h"

//! 0x0041F064 sub_0041F064
extern "C" void sub_00354E80(u32 file, u32 heap, u32 index);
extern "C" void sub_00354B68(u32 file, u32 index, u32 a, u32 b, u32 scale);
static inline bool IsLoaded(const Unk_main_IconLoader_sub_0041F064* self, u32 index) {
    return self->m_loaded == 0 || (self->m_loaded[index >> 3] & (1 << (index & 7))) != 0;
}

extern "C" void sub_0041F064(Unk_main_IconLoader_sub_0041F064* self, u32 index, u32 a, u32 b, u32 scale) {
    if (!IsLoaded(self, index)) {
        sub_00354E80(self->m_file, self->m_heap, index);
        if (self->m_loaded != 0) {
            self->m_loaded[index >> 3] |= 1 << (index & 7);
        }
    }
    sub_00354B68(self->m_file, index, a, b, scale);
}
