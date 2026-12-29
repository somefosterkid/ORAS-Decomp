// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0000A6D8.cpp
// file: src/main/unsorted/f_DllSangoZukan_0000A6D8__DllSangoZukan_0x0000A6D8.cpp
#include "types.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_0000A6D8.h"

// Steps and small parts of the Pokedex's processes. All names are guesses.

extern "C" {
void f_DllSangoZukan_000002A8(void* a, void* b);
}

//! DllSangoZukan:0x0000A6D8 f_DllSangoZukan_0000A6D8
static inline bool TakeFlag(Unk_DllSangoZukan_ZukanMaskCube* self, bool next) {
    if (self->unk_3C) {
        self->unk_3C = next;
        return true;
    }
    return false;
}

extern "C" u32 f_DllSangoZukan_0000A6D8(Unk_DllSangoZukan_ZukanMaskCube* self) {
    if (TakeFlag(self, false)) {
        f_DllSangoZukan_000002A8(self->unk_18->unk_1C->unk_38, self->unk_34[0]);
    }
    self->NextStep();
    return 1;
}
