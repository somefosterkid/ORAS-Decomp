//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00410CE8.cpp
// file: src/main/unsorted/sub_00410CE8__0x00410CE8.cpp
// All struct and member names are guesses.
#include "types.h"
#include "main/upstream/sub_00410CE8_classes.h"

//! 0x00410CE8 sub_00410CE8
extern "C" void sub_00300CDC(void*, const void*, u32);
extern "C" u32 sub_00410CE8(Unk_Loader* self, const void* data) {
    Unk_Header header;
    sub_00300CDC(&header, data, sizeof(header));
    if (header.m_magic != 0x31534433) {
        return 0;
    }
    self->m_header = header;
    return 1;
}

