// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0006FEB8.cpp
#include "DllField/upstream/f_DllField_0006FEB8.h"
extern "C" {
void* f_DllField_00003D60();
u32 f_DllField_00003D68(void* a0);
u32 f_DllField_00003D70(void* a0);
void* f_DllField_000005F8();
u32 f_DllField_00000600(void* a0);
u32 f_DllField_00070460(void* a0, u32 a1);
u32 f_DllField_00070880(void* a0);
Unk_DllField_Opened_f_DllField_0006FEB8* f_DllField_00003A98(void* a0, const void* a1);
void* memset(void*, int, unsigned int);
}
//! DllField:0x0006FEB8 f_DllField_0006FEB8
extern "C" u32 f_DllField_0006FEB8(Unk_DllField_AskPage* page, u32 mask) {
    bool pressed = f_DllField_00003D68(f_DllField_00003D60()) != 0;
    if (!pressed && !f_DllField_00003D70(f_DllField_00003D60())) {
        if (page->unk_254 != 1 || f_DllField_00000600(f_DllField_000005F8())) {
            if (!(f_DllField_00070460(page, 90000) & mask)) {
                if (f_DllField_00070880(page)) {
                    return 0;
                }
                page->unk_70 = 0;
                page->unk_51 = page->unk_50;
                Unk_DllField_AskParam* ask = page->unk_28;
                memset(ask, 0, sizeof(Unk_DllField_AskParam));
                ask->unk_0 = page->unk_2C;
                ask->unk_4 = page->unk_5C;
                ask->unk_8 = page->unk_60;
                ask->unk_C = 0xC5;
                page->unk_20 = f_DllField_00003A98(page->unk_1C, ask);
                page->unk_20->vf08(page->unk_1C);
                return 14;
            }
        }
    }
    return 20;
}
