//@flags: O2
//! 0x0028EA4C sub_main_0028EA4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void* p);
extern "C" void sub_main_005561B8(undefined4 *param_1, int *, int *param_3, int *param_4);
extern int data_0028EAE0;
extern "C" undefined4 * sub_main_0028EA4C(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  
  piVar1 = (int *)(param_1 + 1);
  *param_1 = data_0028EAE0;
  iStack_14 = param_1[5];
  if (iStack_14 != 0) {
    uStack_18 = *(undefined4 *)(iStack_14 + 8);
    sub_main_005561B8((undefined4 *)auStack_10,piVar1,(int *)(&uStack_18),&iStack_14);
    iVar2 = param_1[5];
    *(undefined4 *)(iVar2 + 0xc) = param_1[2];
    param_1[2] = iVar2;
    piVar3 = (int *)*piVar1;
    while (piVar3 != (int *)0x0) {
      *piVar1 = *piVar3;
      sub_main_00160F18((void *)(piVar3[2]));
      sub_main_00160F18(piVar3);
      piVar3 = (int *)*piVar1;
    }
  }
  return param_1;
}

