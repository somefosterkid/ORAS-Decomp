#ifndef INCLUDE_MAIN_SERVICESTATE_00617118_H
#define INCLUDE_MAIN_SERVICESTATE_00617118_H

#include "types.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"

// the state of the service of 0x002E6000: m_4 is nonzero once it is set up
struct Unk_main_ServiceState_00617118 {
    char m_0;
    s32 m_4;
};
extern Unk_main_ServiceState_00617118 data_00617118;
extern nn::nex::RecursiveMutex data_0066E33C;
extern nn::nex::RecursiveMutex data_0066E324;

#endif
