//! 0x001EEE7C sub_main_001EEE7C
#include "types.h"
#include "main/Unk_main_001EEE7C.h"

extern "C" s32 sub_main_001EEE7C(s32 key) {
    for (u32 i = 0; i < 0xD; i++) {
        if (data_00630CB0[i].m_8 == key) {
            return data_00630CB0[i].m_C;
        }
    }
    return 0;
}
