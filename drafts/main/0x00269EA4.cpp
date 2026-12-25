//@flags: O2
//! 0x00269EA4 sub_main_00269EA4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" int sub_main_0018BF44(...);
extern "C" int sub_main_0018ED28(...);
extern "C" int sub_main_00191010(...);
extern "C" void sub_main_0026A490(...);
extern "C" undefined4 sub_main_00269EA4(u8 *param_1)
{
  u8 *param_1_c2 = param_1;
  u8 *param_1_c = param_1_c2;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = sub_main_0018BF44();
  if (iVar1 == 0) {
      return 0;
  }
    iVar2 = sub_main_0018BF44();
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xa0);
    } else {
      iVar1 = 0;
    }
    iVar4 = 0;
    if (iVar2 != 0 && iVar1 != 0) {
      uVar3 = *(uint *)(param_1_c + 0x94) & 0xff;
      if (uVar3 != 0) {
        Unk_main_vtable_005DA894 UStack_20;
        undefined1 auStack_38 [24];
        short asStack_138 [128];
        if (uVar3 != 1) {
          sub_main_0026A490();
          return 0;
        }
        iVar1 = sub_main_0018BF44();
        iVar2 = *(int *)(iVar1 + 0xd0);
        iVar1 = sub_main_0018BF44();
        if (iVar1 != 0) {
          iVar4 = *(int *)(iVar1 + 0xa0);
        }
        sub_main_0018ED28(2,iVar4 + 0x128,auStack_38,0x14);
        sub_main_00191010((Unk_main_vtable_005D66D0 *)auStack_38,asStack_138,0x80);
        sub_main_00186220(&UStack_20,(int)asStack_138);
        sub_main_0017F424(iVar2 + 0x110,&UStack_20);
        _ZN21Unk_main_Member18627CD1Ev(&UStack_20);
      }
      if (!(!(*(short *)(param_1_c + 0x90) == 0))) {
        iVar1 = sub_main_0018BF44();
        *(undefined2 *)(*(int *)(iVar1 + 0xd0) + 0x118) = 0x30ed;
      }
      return 1;
    }
  return 0;
}

