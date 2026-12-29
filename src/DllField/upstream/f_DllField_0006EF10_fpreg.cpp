//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0006EF10.cpp
#include "DllField/upstream/f_DllField_0006EF10.h"

extern "C" {
Unk_DllField_Opened_f_DllField_0006EF10* f_DllField_00003C78(void* a0, Unk_DllField_OpenParam_f_DllField_0006EF10* a1);
Unk_DllField_Opened_f_DllField_0006EF10* f_DllField_00003CA0(void* a0, Unk_DllField_GroupParam* a1);
void f_DllField_000C4B58(Unk_DllField_KeyPage_f_DllField_0006EF10* a0);
void f_DllField_00000808(void* a0);
void* f_DllField_000005E8(void* a0, const Unk_DllField_Key16_f_DllField_0006EF10& a1);
void* f_DllField_000005C8(void* a0);
Unk_DllField_Key16_f_DllField_0006EF10 f_DllField_000005A0(void* a0);
u32 f_DllField_00003C70(void* a0);
u32 f_DllField_00003CA8(void* a0);
}
//! DllField:0x0006EF10 f_DllField_0006EF10
extern "C" u32 f_DllField_0006EF10(Unk_DllField_KeyPage_f_DllField_0006EF10* page, u32 clear) {
    if (page->unk_5C == 4) {
        for (u32 i = 0; i < page->unk_BC; i++) {
            if (f_DllField_000005E8(page->unk_64, page->unk_88.unk_0[i]) == 0) {
                return 0;
            }
        }
        Unk_DllField_GroupParam* param = static_cast<Unk_DllField_GroupParam*>(page->unk_28);
        memset(param, 0, sizeof(Unk_DllField_GroupParam));
        param->unk_0 = page->unk_2C;
        param->unk_4 = page->unk_68;
        param->unk_8 = page->unk_6C;
        param->unk_58 = true;
        param->unk_C = page->unk_54;
        param->unk_50 = page->unk_BC;
        param->unk_10 = f_DllField_000005A0(f_DllField_000005C8(page->unk_64));
        param->unk_20 = page->unk_88;
        page->unk_20 = f_DllField_00003CA0(page->unk_1C, param);
    } else {
        Unk_DllField_OpenParam_f_DllField_0006EF10* param = static_cast<Unk_DllField_OpenParam_f_DllField_0006EF10*>(page->unk_28);
        memset(param, 0, sizeof(Unk_DllField_OpenParam_f_DllField_0006EF10));
        if (page->unk_BC == 1) {
            void* found = f_DllField_000005E8(page->unk_64, page->unk_88.unk_0[0]);
            if (found == 0) {
                return 0;
            }
            param->unk_18 = page->unk_88.unk_0[0];
            param->unk_10 = 1;
            if (f_DllField_00003C70(found)) {
                param->unk_28 = 0x2D;
            } else {
                param->unk_28 = f_DllField_00003CA8(found) ? 0x2E : 0x2F;
            }
        } else {
            param->unk_10 = 2;
            param->unk_28 = 0x30;
        }
        param->unk_4 = page->unk_2C;
        param->unk_8 = page->unk_68;
        param->unk_C = page->unk_6C;
        param->unk_0 = page->unk_54;
        param->unk_2C = true;
        param->unk_2D = false;
        page->unk_20 = f_DllField_00003C78(page->unk_1C, param);
    }
    page->unk_20->vf08(page->unk_1C);
    if (clear) {
        f_DllField_000C4B58(page);
    }
    f_DllField_00000808(page->unk_8);
    return 1;
}
