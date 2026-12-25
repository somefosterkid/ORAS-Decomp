//@flags: fpreg
//! DllFriendEntry:0x00002544 sub_DllFriendEntry_00002544
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllFriendEntry_000002A0(...);
extern "C" int sub_DllFriendEntry_000002A8(...);
extern "C" int sub_DllFriendEntry_000002B0(...);
extern "C" int sub_DllFriendEntry_000002B8(...);
extern "C" int sub_DllFriendEntry_000002C8(...);
extern "C" int sub_DllFriendEntry_000002D0(...);
extern "C" int sub_DllFriendEntry_000002D8(...);
extern "C" int sub_DllFriendEntry_000002E0(...);
extern "C" int sub_DllFriendEntry_000002F8(...);
extern "C" int sub_DllFriendEntry_00000368(...);
extern "C" int sub_DllFriendEntry_00000480(...);
extern "C" void sub_DllFriendEntry_00001758(int param_1,undefined4 param_2,int param_3,int param_4);
extern int data_0000319C;
extern int data_000030DC;
extern "C" void sub_DllFriendEntry_00002544(int param_1,char *param_2)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_38 [20];
  
  if (param_2 == (char *)0x0) {
    return;
  }
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    sub_DllFriendEntry_00000368(param_1,0,0x56,9);
  } else {
    sub_DllFriendEntry_00000368(param_1,0,6,9);
  }
  sub_DllFriendEntry_000002C8(auStack_38,0x80,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
  if (cVar1 == '\0') {
    sub_DllFriendEntry_00000480(*(undefined4 *)(param_1 + 0x5c),0,1,1,1);
    sub_DllFriendEntry_000002D0(*(undefined4 *)(param_2 + 4),auStack_38);
    iVar4 = sub_DllFriendEntry_000002D8(*(undefined4 *)(param_2 + 4));
    if (iVar4 == 0) {
      sub_DllFriendEntry_000002E0(*(undefined4 *)(param_1 + 0x5c),0,auStack_38,0,0);
    }
    else {
      sub_DllFriendEntry_000002E0(*(undefined4 *)(param_1 + 0x5c),0,auStack_38,1,0);
    }
    sub_DllFriendEntry_00000368(param_1,0,4,8);
    *(undefined1 *)(param_1 + 0x8b) = *(undefined1 *)(param_1 + 0x88);
    sub_DllFriendEntry_000002B8(*(undefined4 *)(param_1 + 0x5c),0,0x5e);
    sub_DllFriendEntry_00001758(param_1,*(undefined4 *)(param_2 + 4),0,0);
  }
  else {
    sub_DllFriendEntry_00000480(*(undefined4 *)(param_1 + 0x5c),0,3,1,1);
    iVar4 = data_0000319C;
    uVar5 = 0;
    iVar6 = data_0000319C + -0xc;
    do {
      sub_DllFriendEntry_000002D0(*(undefined4 *)(param_2 + uVar5 * 4 + 4),auStack_38);
      iVar2 = sub_DllFriendEntry_000002D8(*(undefined4 *)(param_2 + uVar5 * 4 + 4));
      if (iVar2 == 0) {
        sub_DllFriendEntry_000002E0(*(undefined4 *)(param_1 + 0x5c),0,auStack_38,0,0);
      }
      else {
        sub_DllFriendEntry_000002E0(*(undefined4 *)(param_1 + 0x5c),0,auStack_38,1,0);
      }
      sub_DllFriendEntry_00000368(param_1,0,*(undefined4 *)(iVar4 + uVar5 * 4),8);
      iVar2 = param_1 + uVar5;
      *(undefined1 *)(iVar2 + 0x8b) = *(undefined1 *)(iVar2 + 0x88);
      sub_DllFriendEntry_000002B8
                (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(iVar6 + uVar5 * 4));
      if (*(char *)(iVar2 + 0x8b) != '\0') {
        iVar2 = data_000030DC + uVar5 * 0x1c;
        uVar3 = sub_DllFriendEntry_000002A0(param_1);
        sub_DllFriendEntry_000002A8(uVar3,*(undefined4 *)(iVar2 + 0x38),1);
        uVar3 = sub_DllFriendEntry_000002A0(param_1);
        sub_DllFriendEntry_000002B0(uVar3,*(undefined4 *)(iVar2 + 0x38),0);
      }
      sub_DllFriendEntry_00001758(param_1,*(undefined4 *)(param_2 + uVar5 * 4 + 4),cVar1,uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 3);
  }
  sub_DllFriendEntry_000002F8(auStack_38);
  return;
}

