//! 0x002E6228 sub_main_002E6228
#include "types.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "Unk_PointList35F0C4.h"

extern "C" int sub_main_001496B4(void);
extern "C" u32 sub_main_002E618C(void);
extern "C" u32 sub_main_002E6B04(void *obj);
extern nn::nex::RecursiveMutex data_0066E33C;
extern nn::nex::RecursiveMutex data_0066E324;
extern char data_00617118[];

static inline bool IsReady()
{
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&data_0066E33C);
    return *(int *)(data_00617118 + 4) != 0;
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
