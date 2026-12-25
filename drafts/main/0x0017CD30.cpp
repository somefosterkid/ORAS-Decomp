//@flags: fpreg
//! 0x0017CD30 sub_main_0017CD30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001002B6(...);
extern "C" int sub_main_002FF220(...);
extern "C" void sub_main_0017CD30(int *param_1,undefined4 param_2,undefined4 param_3,char *param_4, undefined8 param_5,undefined4 param_6)
{
  char *param_4_c = param_4;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uStack_39;
  
  {
    char acStack_138[263];
    if (*param_4_c != '/') {
      iVar1 = sub_main_002FF220(param_4_c);
      iVar2 = sub_main_002FF220(param_1 + 3);
      if (0xff < (uint)(iVar1 + iVar2)) {
        return;
      }
      uVar3 = iVar2 + 1;
      pcVar6 = acStack_138;
      piVar4 = param_1 + 3;
      uVar7 = 0;
      if ((0xfe < uVar3) || (uVar3 != 0)) {
        pcVar5 = pcVar6;
        do {
          uVar7 = uVar7 + 1;
          pcVar6 = pcVar5 + 1;
          *pcVar5 = (char)*piVar4;
          piVar4 = (int *)((int)piVar4 + 1);
          if (*(char *)piVar4 == '\0') break;
          uVar8 = 0xff;
          if (uVar3 < 0xff) {
            uVar8 = uVar3;
          }
          pcVar5 = pcVar6;
        } while (uVar7 < uVar8);
      }
      iVar1 = iVar1 + 1;
      *pcVar6 = '\0';
      iVar2 = sub_main_002FF220(acStack_138);
      if (0xff < (uint)(iVar2 + iVar1)) {
        iVar1 = 0xff - iVar2;
      }
      sub_main_001002B6(acStack_138,param_4_c,iVar1);
      param_4_c = acStack_138;
      uStack_39 = 0;
    }
  }
  (**(code **)(*param_1 + 0x14))
            (param_1,param_2,param_3,param_4_c,(int)param_5,(int)((ulonglong)param_5 >> 0x20),param_6)
  ;
  return;
}

