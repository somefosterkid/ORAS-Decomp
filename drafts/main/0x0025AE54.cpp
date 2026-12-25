//! 0x0025AE54 sub_main_0025AE54
#include "types.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" void sub_main_00161028(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_002068DC(...);
extern "C" void sub_main_002068E8(...);
extern "C" int sub_main_0021AB9C(...);
extern "C" int sub_main_0021ABA4(...);
extern "C" void sub_main_004AAEC4(...);
extern "C" undefined2 sub_main_004AAF10(...);
extern "C" undefined4 sub_main_0025AE54(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  
  iVar2 = sub_main_0018BF44();
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xa0);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    bVar7 = *(int *)(param_1_c + 0x374) != 0;
    iVar3 = 0;
    if (bVar7) {
      iVar3 = *(int *)(param_1_c + 0x39c);
    }
    if (bVar7 && iVar3 != 0) {
      Unk_main_vtable_005DA894 UStack_18;
      sub_main_004AAEC4(&UStack_18,param_1_c + 0x138);
      sub_main_0021ABA4((byte *)(param_1_c + 0x34c),&UStack_18);
      _ZN21Unk_main_Member18627CD1Ev(&UStack_18);
      uVar1 = sub_main_004AAF10(param_1_c + 0x138);
      *(undefined2 *)(param_1_c + 0x358) = uVar1;
      sub_main_002068DC(param_1_c + 0x158,*(undefined4 *)(param_1_c + 0x3a0));
      sub_main_002068E8(param_1_c + 0x158,*(uint *)(param_1_c + 0x39c) & 0xffff);
      sub_main_004AAEC4(&UStack_18,param_1_c + 0x158);
      sub_main_0021AB9C((byte *)(param_1_c + 0x34c),&UStack_18);
      _ZN21Unk_main_Member18627CD1Ev(&UStack_18);
      uVar1 = sub_main_004AAF10(param_1_c + 0x158);
      *(undefined2 *)(param_1_c + 0x364) = uVar1;
      if (*(int *)(param_1_c + 0x388) == 0) {
        *(undefined1 *)(param_1_c + 0x367) = 2;
      }
      else {
        *(undefined1 *)(param_1_c + 0x367) = 1;
      }
      if (*(int *)(param_1_c + 0x374) == *(int *)(param_1_c + 0x39c)) {
        *(undefined1 *)(param_1_c + 0x366) = 1;
      }
      else {
        *(undefined1 *)(param_1_c + 0x366) = 2;
        uVar4 = *(uint *)(param_1_c + 0x39c);
        uVar6 = *(uint *)(param_1_c + 0x374);
        if (uVar4 < uVar6) {
          *(uint *)(param_1_c + 0x368) = uVar6 - uVar4;
        }
        else {
          *(uint *)(param_1_c + 0x368) = uVar4 - uVar6;
        }
        iVar3 = sub_main_004AAF10(param_1_c + 0x138);
        if (iVar3 == *(int *)(param_1_c + 0x39c)) {
          *(undefined1 *)(param_1_c + 0x36c) = 1;
          *(undefined4 *)(param_1_c + 0x368) = 1;
        }
      }
      iVar3 = sub_main_0018BF44();
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(iVar3 + 0xa0);
      }
      sub_main_00161028(uVar5,param_1_c + 0x34c);
      return 1;
    }
  }
  return 0;
}

