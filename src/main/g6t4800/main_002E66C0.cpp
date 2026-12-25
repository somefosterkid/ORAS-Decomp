//! 0x002E66C0 sub_main_002E66C0
#include "types.h"
#include "main/ServiceState_00617118.h"
#include "main/sub_main_001496B4.h"
#include "main/sub_main_002E6D3C.h"

static inline bool IsReady()
{
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&data_0066E33C);
    return data_00617118.m_4 != 0;
}
extern "C" s32 sub_main_002E66C0(s32 value)
{
    if (!IsReady() && sub_main_001496B4() == 0) {
        return 0xD8A0C7F8;
    }
    if (value == 0) {
        return 0xE0E0C7F6;
    }
    return sub_main_002E6D3C(value);
}
