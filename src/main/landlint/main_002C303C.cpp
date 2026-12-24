//! 0x002C303C sub_main_002C303C
#include "types.h"
#include "main/Unk_data_0062C46C.h"
extern Unk_data_0062C46C data_0062C46C;
extern "C" s32 sub_main_002C303C(u32 arg0) {
    u16 n = data_0062C46C.m_0;
    if (arg0 < n) {
        data_0062C46C.m_4 = arg0;
        return 0;
    }
    return 0xE0E14826;
}
