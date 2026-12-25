//@flags: O2
//! 0x00540824 sub_main_00540824
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00540824(uint *param_1,int param_2,uint *param_3,int param_4,int *param_5)
{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uStack_30 [5];
  
  iVar3 = 0;
  if (0 < param_4) {
    do {
      (**(code **)(*param_5 + 0x14))(param_5,uStack_30,param_2);
      iVar2 = 0xf;
      *param_1 = *param_3 ^ uStack_30[0];
      param_1[1] = param_3[1] ^ uStack_30[1];
      param_1[2] = param_3[2] ^ uStack_30[2];
      param_1[3] = param_3[3] ^ uStack_30[3];
      do {
        cVar1 = *(char *)(param_2 + iVar2) + '\x01';
        *(char *)(param_2 + iVar2) = cVar1;
        if (cVar1 != '\0') break;
        iVar2 = iVar2 + -1;
      } while (0 < iVar2);
      iVar3 = iVar3 + 1;
      param_3 = param_3 + 4;
      param_1 = param_1 + 4;
    } while (iVar3 < param_4);
  }
  return;
}

