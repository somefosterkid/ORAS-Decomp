// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004E2E44.cpp
// file: src/main/unsorted/sub_004E2E44__0x004E2E44.cpp
#include "types.h"
#include "main/upstream/sub_004E2E44_classes.h"

//! 0x004E2E44 sub_004E2E44
extern "C" void sub_003F3804(void* out, u32 id, u32 b, u32 a, Unk_Owner_sub_004E2E44* owner, u32 kind);
extern "C" void sub_004E2E44(Unk_Owner_sub_004E2E44* self, void* out, u32 id) {
    sub_003F3804(out, id, self->m_pair.b, self->m_pair.a, self, 1);
}

