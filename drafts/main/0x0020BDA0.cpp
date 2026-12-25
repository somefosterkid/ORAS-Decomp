//! 0x0020BDA0 sub_main_0020BDA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" undefined2 sub_main_00257868(undefined4 param_1,uint param_2);
extern "C" undefined4 * sub_main_002A4CC8(...);
extern undefined4 data_005D53D0[];
extern u8 data_0060EF28[];
extern "C" undefined4 * sub_main_0020BDA0(void)
{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_18 [12];
  
  puVar3 = (undefined4 *)sub_main_002A4CC8();
  *(undefined4 * *)puVar3 = data_005D53D0;
  uVar4 = sub_main_0018E458(auStack_18,((int *)"RootDO::AddDuplicaLocation"));
  iVar1 = ((int)data_0060EF28);
  uVar2 = sub_main_00257868(uVar4,*(uint *)(((int)data_0060EF28) + 0x18) & 0xff);
  *(undefined2 *)(puVar3 + 0xb) = uVar2;
  sub_main_0018627C(auStack_18);
  uVar4 = sub_main_0018E458(auStack_18,((int *)"RootDO::DeleteDuplica"));
  uVar2 = sub_main_00257868(uVar4,*(uint *)(iVar1 + 0x18) & 0xff);
  *(undefined2 *)((int)puVar3 + 0x2e) = uVar2;
  sub_main_0018627C(auStack_18);
  uVar4 = sub_main_0018E458(auStack_18,((int *)"RootDO::RemoveFromCachedDuplicationSet"));
  uVar2 = sub_main_00257868(uVar4,*(uint *)(iVar1 + 0x18) & 0xff);
  *(undefined2 *)(puVar3 + 0xc) = uVar2;
  sub_main_0018627C(auStack_18);
  return puVar3;
}

