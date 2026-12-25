//! 0x0011DA9C sub_main_0011DA9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011DA9C(s32 unused, u8 *param_1, uint param_2, undefined1 param_3)
{
  u8 *param_1_c = param_1;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  
  iVar5 = *(int *)(param_1_c + 4);
  if ((param_2 < *(uint *)(iVar5 + 0xac)) &&
     (pcVar3 = (char *)(*(int *)(iVar5 + 0xa8) + param_2 * 0x2c), *pcVar3 != '\0')) {
    iVar1 = *(int *)(iVar5 + 0x10);
    if (*(int *)(pcVar3 + 8) != 0) {
      pcVar3[3] = '\x01';
      if (pcVar3[0x20] == '\0') {
        piVar2 = *(int **)(iVar1 + 0x10);
    } else {
        piVar2 = *(int **)(pcVar3 + 0x28);}
        uVar4 = *(undefined4 *)(pcVar3 + 8);
      (*pcVar6)(piVar2,uVar4,1,pcVar3[0x20] == '\0');
    }
    uVar4 = ((undefined4)0xE0831181);
    *(undefined1 *)(*(int *)(iVar5 + 0xa8) + param_2 * 0x2c + 4) = param_3;
    if ((param_2 < *(uint *)(iVar5 + 0xac)) &&
       (*(char *)(*(int *)(iVar5 + 0xa8) + param_2 * 0x2c) != '\0')) {
      *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0xa8) + param_2 * 0x2c + 8) + 0x10) = uVar4;
    }
  }
  return;
}

