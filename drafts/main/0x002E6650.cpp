//! 0x002E6650 sub_main_002E6650
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_001496B4(void);
extern "C" void sub_main_00160294(undefined4 *param_1);
extern "C" void sub_main_002E6CF8(ulonglong *param_1, undefined4 param_2);
extern undefined4 data_0066E33C;
extern int data_00617118[2];
//! 0x002E6650 sub_main_002E6650
extern "C" ulonglong sub_main_002E6650(undefined4 param_1)
{
  undefined4 *mutex = &data_0066E33C;
  undefined4 param_1_c7;
  ulonglong result;


  sub_main_00160294(mutex);
  bool has = data_00617118[1] != 0;
  undefined4 * mutex_t96 = mutex;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(mutex_t96);
  if (!has && sub_main_001496B4() == 0) {
    return 0;
  }
  sub_main_002E6CF8(&result, param_1);
  return result;
}
