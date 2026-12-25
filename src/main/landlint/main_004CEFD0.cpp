//! 0x004CEFD0 sub_main_004CEFD0
#include "types.h"
#include "main/Unk_main_Layout_006178E0.h"
#include "main/Unk_ScreenQuad.h"

extern s32 data_006174B0;
extern Unk_main_Layout_006178E0 data_006178E0;
extern "C" void sub_main_004CEFD0(void) {
    s32 n = 0;
    if (data_006173F0.m_c4 == 1) n = 1;
    else if (data_006173F0.m_c4 == 2) n = 2;
    if (!(data_006173F0.m_c0 & 1) && sub_main_003031FE(&data_006174B0) != 0) {
        data_006178E0.m_10[0].m_0 = 0x80808080;
        data_006178E0.m_10[1].m_0 = 0x80808080;
        data_006178E0.m_10[1].m_4 = n << 16;
        __cxa_guard_release(&data_006174B0);
    }
    sub_main_0016DF6C(&data_006178E0, 0x38, 1);
}
