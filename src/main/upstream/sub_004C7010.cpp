// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C7010.cpp
// file: src/main/unsorted/sub_004C7010__0x004C7010.cpp
#include "types.h"
#include "main/upstream/sub_004C7010_classes.h"

//! 0x004C7010 sub_004C7010
extern "C" u32 sub_004C7010(Unk_File* self) {
    return self->IsOpen() ? self->m_size : 0;
}

