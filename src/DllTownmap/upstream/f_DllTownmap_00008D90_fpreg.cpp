//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_00008D90.cpp
#include "DllTownmap/upstream/f_DllTownmap_00008D90.h"
//! DllTownmap:0x00008D90 f_DllTownmap_00008D90
static bool IsKnown(u16 id, u32 mode, void* data) {
    u32 trainer;
    u32 value;
    if (mode == 3) return false;
    if (!f_DllTownmap_00000260(data, id, &trainer)) return false;
    if (!f_DllTownmap_000001C0(data, trainer, &value)) return false;
    return true;
}

extern "C" void f_DllTownmap_00008D90(Unk_DllTownmap_TrainerView_f_DllTownmap_00008D90* self, u32, u32, u32, u32 row) {
    Unk_DllTownmap_Line_f_DllTownmap_00008D90* line = &self->unk_B0[self->unk_32CA + row];
    f_DllTownmap_00005078(self, row);
    if (self->unk_84 != 0) {
        u32 id = line->unk_4;
        f_DllTownmap_000002D8(self->unk_84, 0x24, IsKnown(id, self->unk_A4, self->unk_80));
    } else {
        f_DllTownmap_00000210(0, 0, 0);
    }
}
