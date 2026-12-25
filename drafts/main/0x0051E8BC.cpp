//! 0x0051E8BC sub_main_0051E8BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001CF320(int);
extern "C" int sub_main_001D1DC8(void);
extern "C" int sub_main_001D1EB0(int);
extern "C" int sub_main_00300CDC(...);
//! 0x0051E8BC sub_main_0051E8BC
extern "C" undefined4 sub_main_0051E8BC(u8 *param_1,undefined4 param_2,uint param_3)
{
  int iVar1;
  undefined4 *puVar2;
  s8 uVar3;
  undefined4 uVar3_s;
  
  uVar3 = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x30);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x271c;
  }
  if ((puVar2[2] & 1) == 0) {
    uVar3_s = sub_main_001CF320(*puVar2);
    return uVar3;
  }
  iVar1 = puVar2[3];
  if (iVar1 != 0) {
    if (param_3 <= (uint)puVar2[4]) goto LAB_0051e720;
    sub_main_001D1DC8();
    puVar2[3] = 0;
    puVar2[4] = 0;
  }
  iVar1 = sub_main_001D1EB0(param_3);
  puVar2[3] = iVar1;
  if (iVar1 == 0) {
    uVar3 = 0x2715;
  }
  if (iVar1 == 0) {
    return uVar3;
  }
LAB_0051e720:
  sub_main_00300CDC(iVar1,param_2,param_3);
  puVar2[4] = param_3;
  return uVar3;
}

