//! 0x002E6650 sub_main_002E6650
#include "types.h"
#include "nn/nex/RecursiveMutex.h"
#include "main/ServiceState_00617118.h"
#include "main/sub_main_001496B4.h"
#include "main/sub_main_002E6CF8.h"

extern "C" u64 sub_main_002E6650(u32 value)
{
    u32 value2 = value; // needed for the match
    nn::nex::RecursiveMutex *mutex = &data_0066E33C;
    nn::nex::RecursiveMutex *mutex2 = mutex; // needed for the match
    sub_00160294(mutex2);
    bool has = data_00617118.m_4 != 0;
    nn::nex::RecursiveMutex *mutex3 = mutex; // needed for the match
    mutex3->Unlock();
    if (has) {
    } else if (sub_main_001496B4() == 0) {
        return 0;
    }
    u64 result;
    sub_main_002E6CF8(&result, value2);
    return result;
}
