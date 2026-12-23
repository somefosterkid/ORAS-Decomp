//! 0x002E618C sub_main_002E618C
#include "types.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_main_001496B4(void);
extern "C" u32 sub_main_00200D54(void);
extern nn::nex::RecursiveMutex data_0066E33C;
extern char data_00617118[];
extern nn::nex::RecursiveMutex data_0066E324;
static inline bool has_() { nn::nex::Unk_ScopedRecursiveMutexLock l(&data_0066E33C); return *(int *)(data_00617118 + 4) != 0; }
//! 0x002E618C sub_main_002E618C
extern "C" u32 sub_main_002E618C(void)
{
  if (!has_() && sub_main_001496B4() == 0) return 1;
  {
    nn::nex::Unk_ScopedRecursiveMutexLock l(&data_0066E324);
    if (data_00617118[0] == '\0') return sub_main_00200D54();
  }
  return 0;
}
