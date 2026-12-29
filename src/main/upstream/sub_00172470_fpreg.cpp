//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00172470.cpp
// file: src/main/unsorted/sub_00172470__0x00172470.cpp
#include "types.h"
#include "main/upstream/sub_00172470_classes.h"

//! 0x00172470 sub_00172470
extern "C" void sub_0018B934(void* to, const Unk_Info_sub_00172470& info);
static bool IsShort(u32 size, u32 low) { return size < low; }

extern "C" bool sub_00172470(Unk_Owner_sub_00172470* self, const Unk_Info_sub_00172470& info) {
    u32 size = info.m_end - info.m_begin;
    if (IsShort(size, self->m_low) || IsShort(self->m_high, size)) {
        return false;
    }
    sub_0018B934(self->m_info, info);
    self->vf8();
    return true;
}

