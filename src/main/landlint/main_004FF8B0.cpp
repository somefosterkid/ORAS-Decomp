//! 0x004FF8B0 sub_main_004FF8B0
#include "types.h"
#include "main/Unk_main_Static_00630AC0.h"
#include "main/sub_main_001FD04C.h"

extern "C" void sub_main_004FF8B0(void) {
    data_00630AC0.m_0 = 0.7f;
    data_00630AC0.m_4 = 0.7f;
    data_00630AC0.m_8 = 1.0f;
    {  // needed for the match
        f32 *at = &data_00630AC0.m_c;
        *at = 1.0f;
    }
    data_005F488C.m_4 = sub_main_001FD04C(0x11C5, 0);
}
