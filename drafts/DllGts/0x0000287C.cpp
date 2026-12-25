//! DllGts:0x0000287C sub_DllGts_0000287C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001EC(...);   // CRO import stub (Ghidra: jump through data_000001F0)
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGts_0000024C(void);
extern code * data_000001F0;
extern int data_00020328;
extern "C" void sub_DllGts_0000287C(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)param_1[9];
  *param_1 = data_00020328;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  if (param_1[1] != 0) {
    sub_DllGts_0000024C();
    _ZdlPv();
  }
                    /* WARNING: Could not recover jumptable at 0x000001ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllGts_000001EC(param_1);
  return;
}

