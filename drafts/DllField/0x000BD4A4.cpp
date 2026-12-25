//! DllField:0x000BD4A4 sub_DllField_000BD4A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _Z17f_DllField_000708C4PvS_(int *, int *param_2);
extern "C" int _ZN25Unk_DllField_AA50Member08D1Ev(...);
extern "C" void sub_DllField_00000240(void* ptr);
extern "C" void sub_DllField_000002D8(void* allocation);
extern "C" int sub_DllField_00003D50(void);
extern int data_DllField_000BD528;
extern int data_DllField_000BD52C;
extern "C" void sub_DllField_000BD4A4(int *param_1)
{
  int *param_1_c = param_1;
  int iVar1;
  
  iVar1 = data_DllField_000BD528 + 0x1c;
  *param_1_c = data_DllField_000BD528;
  param_1_c[0xe] = iVar1;
  sub_DllField_000002D8((void *)(param_1_c[0x84]));
  sub_DllField_000002D8((void *)(param_1_c[0x85]));
  if (param_1_c[0x89] != 0) {
    sub_DllField_00003D50();
    if ((int *)param_1_c[0x89] != (int *)0x0) {
      (**(code **)(*(int *)param_1_c[0x89] + 4))((int *)param_1_c[0x89]);
    }
  }
  *param_1_c = data_DllField_000BD52C;
  if (param_1_c[8] != 0) {
    _Z17f_DllField_000708C4PvS_(param_1_c,param_1_c + 8);
  }
  iVar1 = _ZN25Unk_DllField_AA50Member08D1Ev(param_1_c + 2);
                    /* WARNING: Could not recover jumptable at 0x00000240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllField_00000240((void *)(iVar1 + -8));
  return;
}

