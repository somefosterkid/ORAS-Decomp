//@flags: fpreg
#include "types.h"
#include "main/Unk_sub_main_0035FE20_Arg0.h"
#include "main/Unk_main_004A6F7C.h"
#include "proto/sub_004EA060.h"

extern "C" s32 sub_main_00360660(Unk_sub_main_0035FE20_Arg0 *self, u32 kind, u32 arg);
extern "C" s32 sub_main_004EA4FC(void *a, u32 b, u32 c, u32 d);
extern u16 data_0057B468[3];

//! 0x0035FE20 sub_main_0035FE20
extern "C" s32 sub_main_0035FE20(Unk_sub_main_0035FE20_Arg0 *self)
{
    if (self->m_1d8 == 0) {
        return 0;
    }
    s32 total = sub_main_00360660(self, 0, 0);
    if (sub_main_0012FE90(*self->m_28 + 0x13140, 0xab2) != 0 || sub_004EA060(self->m_3c) >= 5) {
        total = total + sub_main_00360660(self, 1, self->m_1da);
    }
    bool hit = sub_main_0012FE90(*self->m_28 + 0x13140, 0xab2) != 0;
    if (!hit) {
        for (u32 i = 0; i < 3; i++) {
            if (sub_main_004EA4FC(self->m_38, data_0057B468[i], 1, 0) != 0) {
                hit = true;
                break;
            }
        }
    }
    if (hit) {
        total = total + sub_main_00360660(self, 2, self->m_1dc);
    }
    if (sub_main_0012FE90(*self->m_28 + 0x13140, 0xab2) != 0) {
        total = total + (sub_main_00360660(self, 3, self->m_1de));
        total = total + (sub_main_00360660(self, 4, self->m_1de));
    }
    return total;
}
