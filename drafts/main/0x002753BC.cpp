//! 0x002753BC sub_main_002753BC
// fuzzy twin of 0x00275328 sub_main_00275328 (tools/g6/fuzzytwin.py, similarity 0.928)
//@flags: fpreg
// fuzzy twin of 0x002753BC sub_main_002753BC (tools/g6/fuzzytwin.py, similarity 0.928)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D6B90[];
extern u8 data_005D84A4[];
extern "C" void sub_main_00160F18(int);
extern "C" int sub_main_0026CF40(undefined4 *);
extern "C" int sub_main_00573058(int);
extern "C" int sub_main_005755FC(int);
extern "C" void sub_main_002753BC(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = ((int)data_005D84A4);
  iVar1 = sub_main_0026CF40(param_1 + 0x2a);
  iVar1 = sub_main_00573058(iVar1 + -0x14);
  piVar5 = *(int **)(iVar1 + -0x14);
  for (piVar4 = *(int **)(iVar1 + -0x18); piVar4 != piVar5; piVar4 = piVar4 + 3) {
    puVar3 = (undefined4 *)piVar4[1];
    for (puVar2 = (undefined4 *)*piVar4; puVar2 != puVar3; puVar2 = puVar2 + 10) {
      undefined4 * puVar2_t38 = puVar2;
      (**(code **)*puVar2_t38)(puVar2_t38);
    }
    sub_main_00160F18(*piVar4);
  }
  sub_main_00160F18(*(int *)(iVar1 + -0x18));
  iVar1 = sub_main_005755FC(iVar1 + -0x24);
  s8 iVar1_t2 = iVar1;
  *(undefined4 *)(iVar1_t2 + -0x70) = ((int)data_005D6B90);
  *(undefined4 *)(iVar1 + -0x6c) = 0;
  return;
}