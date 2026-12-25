//! 0x002E618C sub_main_002E618C
#include "types.h"
#include "main/ServiceState_00617118.h"
#include "main/sub_main_001496B4.h"
#include "main/sub_main_002E618C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
extern "C" u32 sub_main_00200D54(void);
static inline bool has_() { nn::nex::Unk_ScopedRecursiveMutexLock l(&data_0066E33C); return data_00617118.m_4 != 0; }
//! 0x002E618C sub_main_002E618C
extern "C" u32 sub_main_002E618C(void)
{
  if (!has_() && sub_main_001496B4() == 0) return 1;
  {
    nn::nex::Unk_ScopedRecursiveMutexLock l(&data_0066E324);
    if (data_00617118.m_0 == '\0') return sub_main_00200D54();
  }
  return 0;
}
