//! 0x001184C4 sub_main_001184C4
#include "types.h"
#include "nn/nex/RecursiveMutex.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0015EB64(...);
extern int data_0062ABCC;
extern "C" void sub_main_001184C4(nn::nex::RecursiveMutex *param_1)
{
  bool bVar1;
  
  while (0 < (int)param_1->m_lockObj) {
    bVar1 = (bool)((void)(param_1), 1);
    if (bVar1) {
      param_1->m_lockObj = -param_1->m_lockObj;
      return;
    }
  }
  ClearExclusiveLocal();
  do {
    while ((int)param_1->m_lockObj < 0) {
      bVar1 = (bool)((void)(param_1), 1);
      if (bVar1) {
        param_1->m_lockObj = param_1->m_lockObj - 1;
        do {
          sub_main_0015EB64(data_0062ABCC,param_1,1,0,0,0);
          while (0 < (int)param_1->m_lockObj) {
            bVar1 = (bool)((void)(param_1), 1);
            if (bVar1) {
              param_1->m_lockObj = 1 - param_1->m_lockObj;
              return;
            }
          }
          ClearExclusiveLocal();
        } while( true );
      }
    }
    ClearExclusiveLocal();
    while (0 < (int)param_1->m_lockObj) {
      bVar1 = (bool)((void)(param_1), 1);
      if (bVar1) {
        param_1->m_lockObj = -param_1->m_lockObj;
        return;
      }
    }
    ClearExclusiveLocal();
  } while( true );
}

