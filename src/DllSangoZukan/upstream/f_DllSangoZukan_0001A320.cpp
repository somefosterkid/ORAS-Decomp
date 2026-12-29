// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0001A320.cpp
// file: src/main/unsorted/f_DllSangoZukan_0001A320__DllSangoZukan_0x0001A320.cpp
// The same shape as DllSangoZukan:0x000116F8 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_0001A320_classes.h"

//! DllSangoZukan:0x0001A320 f_DllSangoZukan_0001A320
extern "C" u32 f_DllSangoZukan_000009D8(const Unk_Row_f_DllSangoZukan_0001A320* a, const Unk_Row_f_DllSangoZukan_0001A320* b);
static bool IsSame(const Unk_Row_f_DllSangoZukan_0001A320* row, const Unk_Row_f_DllSangoZukan_0001A320* key) {
    return f_DllSangoZukan_000009D8(row, key) != 0 && row->kind == key->kind;
}

extern "C" Unk_Row_f_DllSangoZukan_0001A320* f_DllSangoZukan_0001A320(Unk_Rows* self, const Unk_Row_f_DllSangoZukan_0001A320* key) {
    for (s32 i = 0; i < self->count; i++) {
        Unk_Row_f_DllSangoZukan_0001A320* row = &self->rows[i];  // needed for the match
        if (row->on != 0 || row->shown != 0) {
            if (IsSame(row, key)) {
                return &self->rows[i];
            }
        }
    }
    return 0;
}

