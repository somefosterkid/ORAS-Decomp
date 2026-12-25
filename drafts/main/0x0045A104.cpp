//! 0x0045A104 sub_main_0045A104
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00459F28(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4);
extern "C" uint sub_main_0045A104(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)
{
  
  int uVar2;
  
  
  
  int uVar4 = 0x1f;
  int iVar3 = 0;
  { int c8_0 = *(int *)(param_1 + 0x34ad4); uVar2 = (uint)*(byte *)(c8_0 + 0x442); }
    u32 bit7 = *(byte *)(*(int *)(param_1 + 0x34ad4) + 0x441) & 0x80;
    if ((bit7 >> 7) == 0) {
    uVar4 = 0x1e;
  }
    if ((int)uVar2 > 0) {
    do {
        if (param_3 >= uVar2) {
        param_3 = 0;
      }
      int iVar1 = sub_main_00459F28(param_1,param_2,param_3,param_4);
      if (iVar1 != 0) {
        return param_3;
      }
      iVar3 = iVar3 + 1;
      param_3 = param_3 + 1;
    } while (iVar3 < (int)uVar2);
  }
    if ((int)uVar2 < (int)uVar4) {
    do {
      int a_97 = uVar2;
      iVar3 = sub_main_00459F28(param_1,param_2,a_97,param_4);
      if (iVar3 != 0) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < (int)uVar4);
  }
  return 0xffffffff;
}

