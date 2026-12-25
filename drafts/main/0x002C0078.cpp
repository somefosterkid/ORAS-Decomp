//@flags: fpreg
//! 0x002C0078 sub_main_002C0078
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002BBC44(u8 *, int *, uint *, int, int);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_004B25B0(int, int, int, int, int);
extern "C" int sub_main_002C0078(u8 *param_1,int *param_2,uint *param_3,uint param_4,undefined4 param_5)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int ua_r5;
  int ua_r6;
  int ua_r11;
  int in_lr;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    *(u8 * *)param_2 = param_1;
    param_2[1] = (int)param_3;
    param_2[2] = ua_r5;
    param_2[3] = ua_r6;
    param_2[4] = ua_r11;
    param_2[5] = in_lr;
  }
  iVar2 = ((int)0xE0E14826);
  if (*(char *)(((u8)0x294D) + param_1) == '\0') {
    iVar2 = sub_main_002BBC44(param_1,param_2,param_3,param_4,param_5);
    return iVar2;
  }
  if (param_2 != (int *)0x0 && param_3 != (uint *)0x0) {
    iVar1 = sub_main_004B25B0(param_5,*(int *)(param_1 + 0x2940),0xc9,param_5,param_4);
    if (iVar1 == 0 || iVar1 == 0x10) {
      *param_3 = 0;
    }
    else {
      uVar3 = iVar1 - 0x10;
      if (param_4 < uVar3) {
        iVar1 = iVar2;
      }
      *param_3 = uVar3;
      if (param_4 < uVar3) {
        return iVar1;
      }
      sub_main_00300CDC(param_2,*(int *)(param_1 + 0x2940) + 0x10);
    }
    iVar2 = 0;
  }
  return iVar2;
}

