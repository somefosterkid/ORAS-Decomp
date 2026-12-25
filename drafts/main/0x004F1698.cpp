//@flags: fpreg
//! 0x004F1698 sub_main_004F1698
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0042D2D4(int, ushort *);
extern "C" int sub_main_0044AD00(...);
extern "C" void sub_main_004F1698(u8 *param_1,ushort *param_2,int param_3,uint param_4)
{
  int param_3_c = param_3;
  uint uVar1;
  ushort *puVar2;
  
  if (param_3_c == 0x794 || param_3_c == 2) {
    puVar2 = param_2;
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar2 = (ushort *)0x0;
    }
    uVar1 = sub_main_0042D2D4(*(int *)(param_1 + 0x14),puVar2);
    if (uVar1 != param_4) {
      if (param_3_c == 0x794) {
        sub_main_0044AD00(param_1 + -4,param_2,(char)*param_2);
        return;
      }
      if (param_3_c == 2) {
        sub_main_0044AD00(param_1 + -4,0,*param_2 & 0xff);
        return;
      }
    }
  }
  return;
}

