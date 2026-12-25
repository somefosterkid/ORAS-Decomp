//! 0x001F4EAC sub_main_001F4EAC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_001F4EAC(int *param_1,undefined4 param_2,int param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
  int *param_1_c = param_1;
  u8 iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_10 [8];
  
  if (!(*param_1_c == 0)) {
    sub_main_00300CDC(param_5,*param_1_c + param_3, 0);
  }
  else {
    iVar4 = param_1_c[2];
    if (iVar4 != 0) {
      iVar1 = *(int *)(iVar4 + 4);
      iVar2 = iVar1;
      if (iVar1 == 0) {
        iVar2 = 2;
      }
      if (iVar1 < 0) {
        if (iVar2 < -8) {
          iVar2 = 0;
        }
        else {
          iVar2 = 1;
        }
      }
      else if (0 < iVar1) {
        if (iVar2 < 9) {
          iVar2 = 3;
        }
        else {
          iVar2 = 4;
        }
      }
      puVar3 = *(undefined4 **)(iVar4 + iVar2 * 4 + 0xc);
      iVar4 = (**(code **)*puVar3)(puVar3,auStack_10,param_1_c[3] + param_3,0,param_5,param_6);
      if (iVar4 < 0) {
        return iVar4;
      }
    }
  }
  return 0;
}

