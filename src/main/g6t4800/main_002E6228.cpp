//! 0x002E6228 sub_main_002E6228
#include "types.h"
#include "main/ServiceState_00617118.h"
#include "main/sub_main_001496B4.h"
#include "main/sub_main_002E618C.h"
#include "main/sub_main_002E6B04.h"
#include "main/sub_main_003016E0.h"

static inline bool IsReady()
{
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&data_0066E33C);
    return data_00617118.m_4 != 0;
}
extern "C" s32 sub_main_002E6228(void *obj)
{
    if (!IsReady() && sub_main_001496B4() == 0) {
        return 0xD8A0C7F8;
    }
    if (obj == 0) {
        return 0xE0E0C7F6;
    }
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&data_0066E324);
    int kHeldD8A0C4F9 = 0xD8A0C4F9;
    if (sub_main_002E618C() != 0) {
        return kHeldD8A0C4F9;
    }
    u32 result = sub_main_002E6B04(obj);
    if ((s32)(result & 0x80000000) < 0) {
        sub_main_003016E0(obj, 0x200);
    }
    return result;
}
