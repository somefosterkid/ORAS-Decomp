// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_000023D0.cpp
#include "DllSangoZukan/upstream/f_DllSangoZukan_000023D0.h"

extern "C" {
void f_DllSangoZukan_000002A8(void* a, void* b);
}
//! DllSangoZukan:0x000023D0 f_DllSangoZukan_000023D0
static inline bool TakeFlag(Unk_DllSangoZukan_ZukanRes* self, bool next) {
    if (self->unk_38) {
        self->unk_38 = next;
        return true;
    }
    return false;
}

extern "C" u32 f_DllSangoZukan_000023D0(Unk_DllSangoZukan_ZukanRes* self) {
    if (TakeFlag(self, false)) {
        f_DllSangoZukan_000002A8(self->unk_18->unk_1C->unk_38, self->unk_34);
    }
    self->NextStep();
    return 1;
}
