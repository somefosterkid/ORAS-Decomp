//! 0x001E75DC sub_main_001E75DC
#include "types.h"
#include "main/Unk_sub_main_001E73D0_Arg0.h"
#include "main/sub_main_0045D834.h"
#include "main/sub_main_00115C4C.h"

extern "C" s32 sub_main_001E75DC(Unk_sub_main_001E73D0_Arg0* self, s8* result) {
    u8 flag;
    if (!sub_main_0045D834(self->m_4, &flag)) {
        *result = 1;
        return 0;
    } else {
        if (flag != 0) {
            self->m_204 = 0;
            sub_main_00115C4C(self->m_0);
            *result = 6;
            return 1;
        }
        self->m_204 = 3;
        *result = 0;
        return 1;
    }
}
