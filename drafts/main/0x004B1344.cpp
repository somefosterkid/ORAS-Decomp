//! 0x004B1344 sub_main_004B1344
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001003E8(...);
extern "C" undefined4 sub_main_002054D8(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" void sub_main_0056E364(...);
extern "C" void sub_main_0056E3E0(...);
extern int data_004B1220;
extern "C" void sub_main_004B1344(u8 *param_1,u8 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puStack_80;
  undefined4 *apuStack_7c [26];
  
  puVar4 = *(undefined4 **)(param_2 + 0x10);
  puVar1 = (undefined4 *)*puVar4;
  for (;;) { if (puVar1 == puVar4) break; 
    apuStack_7c[0] = puVar1;
    sub_main_0056E364(&puStack_80,param_2,apuStack_7c);
    puVar1 = puStack_80;
  }
  iVar5 = 0;
  while( true ) {
    iVar6 = 0;
    switch(iVar5) {
    case 0:
      iVar6 = *(int *)(param_1 + 0xac);
      break;
    case 1:
      iVar6 = *(int *)(param_1 + 0xb4);
      break;
    case 2:
      iVar6 = *(int *)(param_1 + 0xbc);
      break;
    case 3:
      iVar6 = *(int *)(param_1 + 0xc4);
      break;
    case 4:
      iVar6 = *(int *)(param_1 + 0xcc);
    }
    if (iVar6 == 0) {
      iVar6 = data_004B1220;
    }
    iVar2 = sub_main_001003E8(iVar6);
    if (iVar2 == 0) break;
    uVar3 = sub_main_002054D8(&puStack_80,iVar6);
    sub_main_0056E3E0(param_2,uVar3);
    sub_main_00205618(&puStack_80);
    iVar5 = iVar5 + 1;
  }
  return;
}

