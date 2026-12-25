//! 0x001F11D4 sub_main_001F11D4
#include "types.h"
#include "main/Unk_001F11D4.h"
#include "main/sub_main_00133D4C.h"
#include "main/sub_main_00133E70.h"
#include "Unk_ResNameSet_g6t1366.h"

extern "C" s32 sub_main_0016FE88(void);
extern "C" void sub_main_001F1818(u32);
extern u32 data_0066E1A8;
extern Unk_001F11D4State data_00616DD0;
extern u8 data_0061E408;
extern const char data_0059EEBC[];

static __forceinline bool IsBusy() {
    Unk_001F11D4ScopedLock lock(&data_0066E1A8);
    return data_00616DD0.m_4 != 0;
}

extern "C" Unk_001F11D4Result sub_main_001F11D4(void) {
    Unk_001F11D4ScopedLock lock(&data_0066E1A8);
    if (sub_main_0016FE88()) {
        return 0xD8A09FF9;
    }
    if (IsBusy()) {
        data_00616DD0.m_4++;
        return 0x209FF9;
    }
    Unk_001F11D4Result result = sub_main_00133D4C();
    if (result.IsFailure()) {
        return result;
    }
    Unk_001F11D4Result opened = sub_main_00133E70(&data_0061E408, data_0059EEBC, sub_main_002FF220(data_0059EEBC), 0);
    if (opened.IsFailure()) {
        return opened;
    }
    data_00616DD0.m_4++;
    sub_main_001F1818(0x070101C8);
    return 0;
}
