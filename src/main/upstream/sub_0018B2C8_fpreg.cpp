//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0018B2C8.cpp
// file: src/main/unsorted/sub_0018B2C8__0x0018B2C8.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_0018B2C8.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x0018B2C8 sub_0018B2C8
extern "C" void sub_0018B934(void* to, const Unk_main_Info_sub_0018B2C8& info);
static bool IsShort(u32 size, u32 low) { return size < low; }
extern "C" bool sub_0018B2C8(Unk_Owner_sub_0018B2C8* self, const Unk_main_Info_sub_0018B2C8& info) {
    u32 size = info.m_end - info.m_begin;
    if (IsShort(size, self->m_low) || IsShort(self->m_high, size)) {
        return false;
    }
    sub_0018B934(self->m_info, info);
    self->vf7();
    return true;
}
