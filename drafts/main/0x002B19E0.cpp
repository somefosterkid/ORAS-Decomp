//@flags: fpreg
//! 0x002B19E0 sub_main_002B19E0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(...);
extern "C" int sub_main_001739EC(...);
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_002AF050(...);
extern "C" undefined4 * sub_main_002AF0DC(...);
extern "C" int * sub_main_002B1BE8(...);
extern "C" int sub_main_004B1EF4(...);
extern "C" void sub_main_005532C4(...);
extern "C" undefined4 sub_main_002B19E0(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D79E8 *param_3)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uStack_64;
  uint uStack_60;
  int iStack_58;
  uint uStack_50;
  
  {
    undefined4 uStack_6c;
    int aiStack_30 [3];
    undefined1 auStack_24 [8];
    if (param_3 != (Unk_main_vtable_005D79E8 *)0x0) {
      { u8 *sb0 = param_1 + 0x110; sub_main_0017E9BC(param_1 + 0xb8);
      iVar1 = *(int *)(*(int *)(sb0 + 0x120) + 8);
      while (iVar1 != *(int *)(sb0 + 0x120)) {
        sub_main_00133948(*(undefined4 *)(iVar1 + 0x18),3);
        sub_main_001739EC(param_1,*(undefined4 *)(iVar1 + 0x18),0);
        iVar4 = *(int *)(iVar1 + 0xc);
        if (*(int *)(iVar1 + 0xc) == 0) {
          iVar4 = *(int *)(iVar1 + 4);
          if (iVar1 == *(int *)(iVar4 + 0xc)) {
            do {
              iVar1 = iVar4;
              iVar4 = *(int *)(iVar1 + 4);
            } while (iVar1 == *(int *)(iVar4 + 0xc));
          }
          if (*(int *)(iVar1 + 0xc) != iVar4) {
            iVar1 = iVar4;
          }
        }
        else {
          do {
            iVar1 = iVar4;
            iVar4 = *(int *)(iVar1 + 8);
          } while (*(int *)(iVar1 + 8) != 0);
        }
      }
      aiStack_30[0] = *(int *)(sb0 + 0x120); }
      uStack_6c = *(undefined4 *)(aiStack_30[0] + 8);
      sub_main_005532C4(auStack_24,param_1 + 0x110,&uStack_6c,aiStack_30);
      sub_main_0017EA10(param_1 + 0xb8);
    }
  }
  {
    undefined1 auStack_68 [4];
    int iStack_70;
    sub_main_002AF0DC(auStack_68,10,param_2);
    uStack_64 = 2;
    iVar1 = sub_main_004B1EF4(param_1);
    uVar2 = uStack_60;
    while (iVar1 != 0) {
      uStack_60 = uVar2;
      if (uVar2 != 0xffffffff) {
        sub_main_00178848(&iStack_70);
        uStack_50 = iStack_70 - iStack_58;
        if (uStack_50 < uStack_60) {
          uVar2 = uStack_60 - uStack_50;
        }
        else {
          uVar2 = 0;
        }
      }
      sub_main_002B1BE8(uVar2);
      iVar1 = sub_main_002AF050((int)auStack_68);
      if (iVar1 == 0) break;
      iVar1 = sub_main_004B1EF4(param_1);
      uVar2 = uStack_60;
    }
  }
  iVar1 = sub_main_004B1EF4(param_1);
  uVar3 = 0;
  if (iVar1 != 0) {
    sub_main_004B1EF4(param_1);
    uVar3 = 5;
  }
  return uVar3;
}

