//! 0x001F12EC sub_main_001F12EC
#include "types.h"
#include "main/Unk_001F11D4.h"

extern "C" s32 sub_main_001F12EC() {
    Unk_001F11D4ScopedLock lock(&data_0066E1A8);
    return data_00616DD0.m_4 != 0;
}
