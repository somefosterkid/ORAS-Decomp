//@flags: fpreg
//! 0x0026FBF0 sub_main_0026FBF0
#include "types.h"
#include "RefCounted.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00173254(s32);
extern "C" int sub_main_00184910(u32 size);
extern "C" undefined4 sub_main_002120CC(int, int);
extern "C" undefined4 *sub_main_002A30D4(void);
extern undefined4 data_005DAC28[];
extern int data_005D7AF8;
extern "C" undefined4 * sub_main_0026FBF0(undefined4 param_1,undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  bool bVar7;
  
  puVar1 = (undefined4 *)sub_main_002A30D4();
  *(undefined4 * *)puVar1 = data_005DAC28;
  iVar2 = sub_main_00184910(0x20);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = sub_main_00173254(0);
  }
  piVar3 = (int *)puVar1[0x36];
  if (piVar3 != (int *)0x0) {
    puVar5 = (uint *)(piVar3 + 1);
    ((RefCounted *)piVar3)->Release();
  }
  iVar2 = data_005D7AF8;
  *(undefined4 * *)puVar1 = data_005DAC28;
  puVar1[0x36] = uVar6;
  if (!(*(code **)(iVar2 + 0x74) == (code *)0x0)) {
    iVar2 = (**(code **)(iVar2 + 0x74))();
  }
  else {
    iVar2 = sub_main_00184910(0x20);
  }
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = sub_main_002120CC(iVar2,param_2);
  }
  piVar3 = (int *)puVar1[0x36];
  if (piVar3 != (int *)0x0) {
    puVar5 = (uint *)(piVar3 + 1);
    ((RefCounted *)piVar3)->Release();
  }
  puVar1[0x36] = uVar6;
  return puVar1;
}

