//! 0x0010F2C8 sub_main_0010F2C8
#include "types.h"
#include "Unk_Result.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "main/sub_main_00133D4C.h"
#include "main/sub_main_00133E70.h"
#include "Unk_ResNameSet_g6t1366.h"

extern "C" nn::nex::RecursiveMutex data_0066E754;
extern "C" s32 data_00617260;
extern "C" u32 data_0062ABC4;
extern "C" const char data_005A3C48[];

static __forceinline Unk_Result MakeOk_0010F2C8()
{
    Unk_Result ok = { 0 };
    return ok;
}

extern "C" Unk_Result sub_main_0010F2C8(void)
{
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&data_0066E754);
    if (data_00617260 == 0) {
        sub_main_00133D4C();
        s32 r = sub_main_00133E70(&data_0062ABC4, data_005A3C48, sub_main_002FF220(data_005A3C48), 0);
        bool failed = r < 0;
        if (failed)
            { Unk_Result x = { (u32)r }; return x; }
    }
    data_00617260++;
    return MakeOk_0010F2C8();
}
