//@flags: fpreg
//! 0x004EDA90 sub_main_004EDA90
#include "types.h"
#include "main/Unk_main_Obj_004EDA90.h"
#include "main/sub_main_004CD758.h"

extern "C" s32 sub_main_004EDA90(Unk_main_Obj_004EDA90 *self, u32 i) {
    s32 var_r0;
    Unk_main_Item_004EDA90 *item;
    item = self->ItemAt(i);
    if (1) {
        if ((item != 0) && (item->m_1c != 0)) {
            if (!((item->m_18 - 1.0f) > item->m_10)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        }
        return sub_main_004CD758(self, i);
    }
    return sub_main_004CD758(self, i);
}
