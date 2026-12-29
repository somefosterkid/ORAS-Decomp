// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004E90F4.cpp
// file: src/main/unsorted/sub_004E90F4__0x004E90F4.cpp
#include "types.h"
#include "main/upstream/sub_004E90F4_classes.h"

//! 0x004E90F4 sub_004E90F4
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u32 sub_004E90F4(Unk_Owner_sub_004E90F4* self) {
    if (self->m_work == 0) {
        sub_0011F074(0, 0, 0);
    }
    return (self->m_work->m_losses + self->m_work->m_wins) > 999999 ? 999999 : (self->m_work->m_losses + self->m_work->m_wins);
}

