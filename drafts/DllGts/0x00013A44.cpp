//! DllGts:0x00013A44 sub_DllGts_00013A44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001EC(...);   // CRO import stub (Ghidra: jump through data_000001F0)
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGts_00000874(...);
extern "C" int sub_DllGts_0000087C(...);
extern "C" int sub_DllGts_00000884(...);
extern "C" int sub_DllGts_0000088C(...);
extern "C" int sub_DllGts_00000894(int *);
extern "C" int sub_DllGts_0000089C(int *);
extern "C" int sub_DllGts_000008A4(int *);
extern "C" int sub_DllGts_0000099C(int *);
extern "C" int sub_DllGts_000009A4(int *);
extern "C" int sub_DllGts_00000C94(...);
extern code * data_000001F0;
extern int data_00020710;
extern "C" void sub_DllGts_00013A44(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = data_00020710;
  *param_1 = data_00020710;
  param_1[0x1d] = iVar1 + 0x4c;
  if (param_1[0x2d] != 0) {
    sub_DllGts_00000C94(param_1[0x2d]);
    _ZdlPv();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))((int *)param_1[0x2c]);
  }
  piVar2 = (int *)param_1[0x31];
  sub_DllGts_0000099C(piVar2);
  sub_DllGts_000009A4(piVar2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  sub_DllGts_00000874(param_1[0x26]);
  sub_DllGts_0000087C(param_1[0x26]);
  sub_DllGts_00000884(param_1[0x26]);
  sub_DllGts_0000088C(param_1[0x26]);
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))((int *)param_1[0x26]);
  }
  sub_DllGts_00000894(param_1);
  sub_DllGts_0000089C(param_1);
  sub_DllGts_000008A4(param_1);
                    /* WARNING: Could not recover jumptable at 0x000001ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllGts_000001EC();
  return;
}

