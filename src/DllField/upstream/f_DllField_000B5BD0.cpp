// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000B5BD0.cpp
#include "DllField/upstream/f_DllField_000B5BD0.h"
#include <string.h>
#include "DllField/upstream/f_DllField_000B5BD0_classes.h"

//! DllField:0x000B5BD0 f_DllField_000B5BD0
extern "C" bool f_DllField_000007E8(Unk_OpenPage* page);
extern "C" Unk_Opened* f_DllField_00003C78(void* a0, Unk_OpenParam* a1);
static inline void Open(Unk_OpenPage* page, u32 kind) {
    Unk_OpenParam* param = page->unk_28;
    memset(param, 0, sizeof(Unk_OpenParam));
    param->unk_0 = page->unk_44;
    param->unk_4 = page->unk_2C;
    param->unk_8 = page->unk_4C;
    param->unk_C = page->unk_50;
    param->unk_10 = 3;
    param->unk_28 = kind;
    param->unk_2C = false;
    param->unk_2D = false;
    param->unk_2E = false;
    page->unk_20 = f_DllField_00003C78(page->unk_1C, param);
    page->unk_20->vf08(page->unk_1C);
    page->unk_38 = 3;
}

extern "C" u32 f_DllField_000B5BD0(Unk_OpenPage* page) {
    if (f_DllField_000007E8(page)) {
        return 0;
    }
    Open(page, 0x14F);
    return 1;
}

