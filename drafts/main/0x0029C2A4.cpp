//! 0x0029C2A4 sub_main_0029C2A4
// fuzzy twin of 0x0029EFE4 sub_main_0029EFE4 (tools/g6/fuzzytwin.py, similarity 0.674)
// fuzzy twin of 0x0029B1DC sub_main_0029B1DC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0029EFE4 sub_main_0029C2A4 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D93F0[];
extern u8 data_005D93F0[];
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_00163E4C(undefined4 *param_1);
extern "C" int sub_main_0018627C(...);
extern u8 data_005DA21C[];
extern "C" int sub_main_0029C2A4(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = ((int)data_005DA21C);
  puVar4 = (undefined4 *)param_1[0x18];
  for (puVar3 = (undefined4 *)param_1[0x17]; puVar3 != puVar4; puVar3 = puVar3 + 2) {
    undefined4 * puVar3_t0 = puVar3;
    (**(code **)*puVar3_t0)(puVar3_t0);
  }
  sub_main_00160F18(param_1[0x17]);
  iVar2 = sub_main_00163E4C(param_1 + 0xf);
  uVar1 = ((undefined4)data_005D93F0);
  *(undefined4 *)(iVar2 + -0x18) = ((undefined4)data_005D93F0);
  sub_main_00160F18(*(undefined4 *)(iVar2 + -0x1C));
  *(undefined4 *)(iVar2 + -0x2c) = uVar1;
  sub_main_00160F18(*(undefined4 *)(iVar2 + -0x24));
  iVar2 = sub_main_0018627C(iVar2 + -0x34);
  return iVar2 + -20;
}