//! 0x00359CF4 sub_main_00359CF4
#include "types.h"
#include "main/sub_main_0035BE58.h"

extern "C" s32 sub_main_00359CF4(Unk_sub_main_00358B2C *self, s32 arg1) {
    if (arg1 == -1) {
        if (self->m_1c == 0.0f) {
            return 0;
        }
    } else if (arg1 == 1) {
        if (self->m_1c >= self->m_64) {
            return 0;
        }
    }
    sub_main_0035BE58(self, arg1);
    return 1;
}
