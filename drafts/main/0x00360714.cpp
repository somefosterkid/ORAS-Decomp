//@flags: fpreg
//! 0x00360714 sub_main_00360714
#include "types.h"
#include "Unk_WidgetList.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" u8 *sub_main_004C9138(void *a0, s32 a1);
s32 data_0057C078[4] = {216, 110, 188, 190};
s32 data_0057C088[4] = {22, 23, 24, 25};

static __forceinline bool Ask1(u8 *res) {
    if (M2C_FIELD(res, u8 *, 0xB7) & 1) {
        return true;
    }
    return false;
}

extern "C" void sub_main_00360714(u8 *arg0, s32 arg1) {
    u32 r7;
    if (arg1 == 0) {
        for (r7 = 0; r7 < 4; r7++) {
            Unk_WidgetList *list = M2C_FIELD(arg0, Unk_WidgetList **, 0x40);
            list->HideById(data_0057C088[r7], 0);
        }
        return;
    }
    for (r7 = 0; r7 < 4; r7++) {
        s32 resId = data_0057C078[r7];
        if (Ask1(sub_main_004C9138(M2C_FIELD(arg0, void **, 0xC), resId))) {
        Unk_WidgetList *list = M2C_FIELD(arg0, Unk_WidgetList **, 0x40);
            list->ShowById(data_0057C088[r7], 0);
        } else {
        Unk_WidgetList *list = M2C_FIELD(arg0, Unk_WidgetList **, 0x40);
            list->HideById(data_0057C088[r7], 0);
        }
    }
}
