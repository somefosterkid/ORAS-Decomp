//! DllGts:0x000076C8 sub_DllGts_000076C8
// fuzzy twin of DllGts:0x00007770 sub_DllGts_00007770 (tools/g6/fuzzytwin.py, similarity 0.512)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000032C(int);
extern "C" int sub_DllGts_000006C4(int, int *);
extern "C" int sub_DllGts_000006CC(int *);
extern "C" void sub_DllGts_00010D58(int *);
extern int data_000203E8;
extern "C" int sub_DllGts_000076C8(int *param_1)
{
  int *param_1_c = param_1;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = data_000203E8 + 0x70;
  iVar1 = data_000203E8 + 0xa0;
  *param_1_c = data_000203E8;
  param_1_c[3] = iVar1;
  param_1_c[2] = iVar3;
  sub_DllGts_000006C4(*(undefined4 *)(param_1_c[5] + 0xc),param_1_c + 3);
  piVar2 = param_1_c + 2;
  iVar1 = *(int *)(param_1_c[5] + 8);
  if (*(int **)(iVar1 + 4) == piVar2) {
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  else if (*(int **)(iVar1 + 8) == piVar2) {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  else if (*(int **)(iVar1 + 0xc) == piVar2) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  else if (*(int **)(iVar1 + 0x10) == piVar2) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  sub_DllGts_00010D58(param_1_c);
  iVar1 = sub_DllGts_000006CC(param_1_c + 0x1a);
  iVar1 = sub_DllGts_0000032C(iVar1 + -0x3c);
  return iVar1 + -0x2c;
}