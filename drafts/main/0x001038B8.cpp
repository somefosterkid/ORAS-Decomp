//@flags: thumb5Os
//! 0x001038B8 sub_main_001038B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00103350(...);
extern "C" int sub_main_00303244(...);
//! 0x001038B8 sub_main_001038B8
extern "C" undefined4 sub_main_001038B8(undefined4 param_1,undefined4 param_2,int param_3,undefined2 *param_4,int *param_5 ,uint param_6,int param_7,uint *param_8)
{
  undefined2 *puVar3;
  int iVar1;
  int iVar2;
  
  int param_3_t98 = param_3;
  
  int param_3_t98_t41 = param_3_t98;
  
  *param_5 = param_3_t98_t41;
  *param_8 = param_6;
  if ((iVar1 = sub_main_00303244()) <= (int)(param_7 - param_6)) {
    iVar1 = sub_main_00303244();
    while ((puVar3 = (undefined2 *)*param_5, puVar3 < param_4 && (*param_8 < (param_7 - iVar1) + 1U)
           )) {
      iVar2 = sub_main_00103350(*param_8,*puVar3,param_2);
      if (iVar2 == -1) {
        return 2;
      }
      *param_8 = *param_8 + iVar2;
      *param_5 = *param_5 + 2;
    }
    if (puVar3 == param_4) {
      return 0;
    }
  }
  return 1;
}

