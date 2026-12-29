// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C7108.cpp
// file: src/main/unsorted/sub_004C7108__0x004C7108.cpp
// The same code as 0x004C7010, for other callees and data; type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_004C7108_classes.h"

//! 0x004C7108 sub_004C7108
extern "C" u32 sub_004C7108(Unk_File* self) {
    return self->IsOpen() ? self->m_size : 0;
}

