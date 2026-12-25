//@flags: O2
//! 0x0027DBB8 sub_main_0027DBB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void* p);
extern "C" int sub_main_00163E4C(undefined4 *param_1);
extern "C" int sub_main_0018627C(void* obj);
extern "C" int sub_main_00571664(int *param_1, s32);
extern int data_0027DC3C;
extern undefined4 data_0027DC40;
extern "C" int sub_main_0027DBB8(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = data_0027DC3C;
  iVar2 = sub_main_00571664((int *)(param_1 + 0x2b), 0);
  puVar4 = *(undefined4 **)(iVar2 + -8);
  for (puVar3 = *(undefined4 **)(iVar2 + -0xc); puVar3 != puVar4; puVar3 = puVar3 + 2) {
    (**(code **)*puVar3)(puVar3);
  }
  sub_main_00160F18(*(void **)(iVar2 + -0xc));
  uVar1 = data_0027DC40;
  *(undefined4 *)(iVar2 + -0x54) = data_0027DC40;
  sub_main_00160F18(*(void **)(iVar2 + -0x4c));
  *(undefined4 *)(iVar2 + -0x68) = uVar1;
  sub_main_00160F18(*(void **)(iVar2 + -0x60));
  iVar2 = sub_main_00163E4C((undefined4 *)(iVar2 + -0x88));
  iVar2 = sub_main_0018627C((void *)(iVar2 + -0xc));
  return iVar2 + -0x18;
}

