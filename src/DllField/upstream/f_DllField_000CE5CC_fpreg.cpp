//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000CE5CC.cpp
// file: src/main/unsorted/f_DllField_000CE5CC__DllField_0x000CE5CC.cpp
// Struct and field names are guesses.
#include "types.h"
#include "DllField/upstream/f_DllField_000CE5CC_classes.h"

//! DllField:0x000CE5CC f_DllField_000CE5CC
extern const u32 data_DllField_000FAB48[];
extern "C" void f_DllField_0007096C(void*, u32);
extern "C" void f_DllField_0006D1EC(void*, void*, u32, u32);
static inline void ClearInput(Unk_Page_f_DllField_000CE5CC* page) {
    page->unk_B0 = 0;
    page->unk_B4 = 0;
    page->unk_B8 = 0;
}

static void SetValue(Unk_View_f_DllField_000CE5CC* view, u32 value) {
    f_DllField_0007096C(&view->unk_E0, value);
}

static u32 ShowKeys(Unk_Page_f_DllField_000CE5CC* page, bool on) {
    page->unk_A0 = 0x1F;
    u32 i = 0;
    do {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], on);
        i++;
    } while (i < 4);
    page->unk_9C = on;
    return 0x18;
}

extern "C" u32 f_DllField_000CE5CC(Unk_Page_f_DllField_000CE5CC* page) {
    if (page->unk_B0 & 0x2000000) {
        ClearInput(page);
        page->unk_A0 = 0;
        return 1;
    }
    if (!(page->unk_B0 & 0x1000000)) {
        return 0x17;
    }
    Unk_Source* source = page->unk_1C->unk_60->unk_1C->unk_198;
    ClearInput(page);
    u32 value = source->vf6();
    SetValue(page->unk_48, value);
    return ShowKeys(page, true);
}

