//! DllGts:0x0001C1D8 sub_DllGts_0001C1D8
// fuzzy twin of DllGts:0x0000570C sub_DllGts_0000570C (tools/g6/fuzzytwin.py, similarity 0.565)
//@flags: O2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_00000514(...);
extern "C" int sub_DllGts_0000057C(...);
extern "C" int sub_DllGts_000005C4(...);
extern "C" int * sub_DllGts_0000FE98(...);
extern "C" void sub_DllGts_0001C1D8(u8 *param_1,int *param_2)
{
  int *param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 0xe0) = 1;
  sub_DllGts_0000FE98(*(undefined4 *)(param_1 + 0xe4), 0, 0);
  iVar1 = param_2_c[1];
  iVar3 = *param_2_c;
  uVar2 = sub_DllGts_00000514(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10));
  sub_DllGts_0000057C(uVar2,iVar3,iVar1 - iVar3);
  sub_DllGts_000005C4(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10),param_2_c[1] - *param_2_c);
  return;
}