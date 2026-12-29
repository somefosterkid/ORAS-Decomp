// from lovinitvernon/oras-decomp (CC0), src/DllConfig/unsorted/f_DllConfig_00002380.cpp
// file: src/main/unsorted/f_DllConfig_00002380__DllConfig_0x00002380.cpp
// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.
#include "types.h"
#include "DllConfig/upstream/f_DllConfig_00002380_classes.h"

//! DllConfig:0x00002380 f_DllConfig_00002380
extern "C" void* f_DllConfig_00000188(Unk_List_f_DllConfig_00002380* self, u32 layout);
extern "C" Unk_Pane_f_DllConfig_00002380* f_DllConfig_00000328(void* layout, u32 pane);
extern "C" f32 f_DllConfig_000003F8(f32 value, f32 step);
static inline f32 Snap(f32 value, Unk_List_f_DllConfig_00002380* self) {
    f32 y = value;
    f32 rest = f_DllConfig_000003F8(value, 30.0f);
    if (self->unk_190 < 0.0f) {
        y -= rest;
    } else if (rest != 0.0f) {
        rest = 30.0f - rest;
        y += rest;
    }
    return y;
}

extern "C" f32 f_DllConfig_00002380(Unk_List_f_DllConfig_00002380* self) {
    return Snap(f_DllConfig_00000328(f_DllConfig_00000188(self, 0), 0x40)->unk_2C, self);
}

