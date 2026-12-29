//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageStates.cpp
#include "types.h"
#include "DllField/upstream/FieldPageStates.h"
#include "DllField/upstream/FieldPageStates_b.h"

static bool IsFree(void* page) {
    return !f_DllField_00070880(page);
}

static u8 GetFirstB(Unk_DllField_PageA* page) {
    void* sub = page->unk_20;
    if (IsFree(page) || (f_DllField_000706AC(sub) && f_DllField_00070664(sub))) {
        return reinterpret_cast<u8*>(page->unk_28)[0x54] != 0 ? 2 : 1;
    }
    return 0;
}
//! DllField:0x000B63D0 f_DllField_000B63D0
extern "C" u32 f_DllField_000B63D0(Unk_DllField_PageA* a0) {
    if (a0->unk_50 == 0) {
        a0->unk_50 = GetFirstB(a0);
    }
    if (a0->unk_50 == 2) {
        return 0x4E;
    }
    if (a0->unk_50 == 1) {
        SendD(a0, 0, 1);
        return 0x4B;
    }
    return 0;
}
