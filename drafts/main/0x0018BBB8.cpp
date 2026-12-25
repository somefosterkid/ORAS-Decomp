//! 0x0018BBB8 sub_main_0018BBB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0017F424(int, int);
extern "C" undefined4 *sub_main_0018627C(void* obj);
extern "C" int sub_main_0018BF44(void);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" void sub_main_0018F728(...);
extern "C" void sub_main_0018BBB8(u8 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  
  iVar1 = sub_main_0017F058();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  sub_main_0017E9BC();
  iStack_1c = *(int *)(*(int *)(param_1 + 4) + 0x24);
  uStack_20 = *(undefined4 *)(iStack_1c + 8);
  sub_main_0018F728(auStack_18,*(int *)(param_1 + 4) + 0x14,&uStack_20,&iStack_1c);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0xffffffff;
  iVar2 = sub_main_0018BF44();
  if (iVar2 != 0) {
    iVar2 = sub_main_0018BF44();
    if (*(int *)(iVar2 + 0xd0) != 0) {
      iVar2 = sub_main_0018BF44();
      iVar2 = *(int *)(iVar2 + 0xd0);
      uVar3 = sub_main_0018E458(&uStack_20,((int *)""));
      sub_main_0017F424(iVar2 + 0x110,uVar3);
      sub_main_0018627C(&uStack_20);
      iVar2 = sub_main_0018BF44();
      *(undefined2 *)(*(int *)(iVar2 + 0xd0) + 0x118) = 0;
    }
    iVar2 = sub_main_0018BF44();
    if (iVar2 != -0xd4) {
      iVar2 = sub_main_0018BF44();
      *(undefined4 *)(*(int *)(iVar2 + 0xe4) + 8) = 0;
    }
  }
  sub_main_0017EA10(iVar1 + 0x58);
  return;
}

