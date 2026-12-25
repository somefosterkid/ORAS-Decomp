//@flags: O2
//! 0x002CD3C4 sub_main_002CD3C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002D1884(int);
extern "C" int sub_main_002D70E4(int, int, int, int, int, int, int, int, int, int, int *);
extern "C" undefined4 sub_main_002CD3C4(s32 unused, int *param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if ((char)param_1[1] != '\0') {
    iVar4 = *param_1;
    iVar1 = sub_main_002D70E4(iVar4,0,0,param_3,param_4,0,0,0,0,1,param_1 + 2);
    if ((iVar1 != 0) && (sub_main_002D1884(iVar4), *(char *)(iVar4 + 0x44) == '\0')) {
      if (*(char *)(iVar4 + 0x32) != '\0') {
        uVar2 = *(undefined4 *)(iVar4 + 0x22fc);
        uVar3 = *(undefined4 *)(iVar4 + 0x2300);
        uVar5 = *(undefined4 *)(iVar4 + 0x2304);
        uVar6 = *(undefined4 *)(iVar4 + 0x2308);
        uVar7 = *(undefined4 *)(iVar4 + 0x230c);
        uVar8 = *(undefined4 *)(iVar4 + 0x2310);
        uVar9 = *(undefined4 *)(iVar4 + 0x2314);
        *param_2 = *(undefined4 *)(iVar4 + 0x22f8);
        param_2[1] = uVar2;
        param_2[2] = uVar3;
        param_2[3] = uVar5;
        param_2[4] = uVar6;
        param_2[5] = uVar7;
        param_2[6] = uVar8;
        param_2[7] = uVar9;
        uVar2 = *(undefined4 *)(iVar4 + 0x2318);
        uVar3 = *(undefined4 *)(iVar4 + 0x231c);
        uVar5 = *(undefined4 *)(iVar4 + 0x2320);
        param_2[0xb] = *(undefined4 *)(iVar4 + 0x2324);
        param_2[8] = uVar2;
        param_2[9] = uVar3;
        param_2[10] = uVar5;
        return 1;
      }
      *(undefined1 *)(iVar4 + 0x44) = 0xdf;
    }
  }
  return 0;
}

