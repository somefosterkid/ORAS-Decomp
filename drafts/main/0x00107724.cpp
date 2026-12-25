//@flags: O2
//! 0x00107724 sub_main_00107724
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00112118(int, int, int, int, int, int);
extern int * data_006174B8;
extern "C" void sub_main_00107724(int param_1,int param_2,int param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  piVar1 = data_006174B8;
  *data_006174B8 = param_1;
  piVar1[1] = param_3;
  if (0 < param_3) {
    iVar4 = 0;
    iVar2 = param_3;
    puVar3 = (undefined4 *)(param_1 + 4);
    do {
      *(undefined4 *)(param_1 + iVar4 * 8) = 0;
      iVar2 = iVar2 + -1;
      iVar4 = iVar4 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 2;
    } while (iVar2 != 0);
  }
  sub_main_00112118(param_1 + param_3 * 8,0,param_2 + param_3 * -8,0,1,0);
  return;
}

