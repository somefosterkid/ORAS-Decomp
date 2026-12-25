//@flags: fpreg
//! DllBattleMatch:0x00009FA8 sub_DllBattleMatch_00009FA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(int, int, int);
extern "C" int sub_DllBattleMatch_000001E4(int, int);
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" int sub_DllBattleMatch_00000314(int, int, int, int);
extern "C" int sub_DllBattleMatch_00000404(...);
extern "C" undefined4 sub_DllBattleMatch_00000924(int);
extern "C" undefined4 *sub_DllBattleMatch_0000092C(int, int);
extern "C" int sub_DllBattleMatch_00000934(int, undefined4 *);
extern "C" int sub_DllBattleMatch_0000E74C(u8 *, int);
extern "C" void sub_DllBattleMatch_0000ED6C(int, int, int);
extern "C" void sub_DllBattleMatch_0000F3B0(int, int);
#include "proto/sub_DllBattleMatch_00000564.h"
#include "proto/sub_DllBattleMatch_0000056C.h"
#include "proto/sub_DllBattleMatch_000005BC.h"
#include "proto/sub_DllBattleMatch_00000B4C.h"
#include "proto/sub_DllBattleMatch_0000057C.h"
extern "C" int _ZdlPv(...);
extern "C" inline void sub_DllBattleMatch_0000EA74(u8 *param_1,int param_2)
{
  int iVar1;
  
  *(char *)(*(int *)(param_1 + 0x1c) + 2) = (char)param_2;
  sub_DllBattleMatch_00000564(*(undefined4 *)(param_1 + 0x20));
  if (param_2 == 1) {
    iVar1 = sub_DllBattleMatch_000005BC
                      (**(int **)(param_1 + 8) + 0x3994,*(undefined4 *)(param_1 + 0xc));
    sub_DllBattleMatch_0000056C(*(undefined4 *)(param_1 + 0x20),iVar1);
    if (iVar1 != 0) {
      sub_DllBattleMatch_0000057C(iVar1);
      _ZdlPv();
    }
  }
  else {
    sub_DllBattleMatch_0000056C(*(undefined4 *)(param_1 + 0x20),(*(int **)(param_1 + 8))[5]);
  }
  sub_DllBattleMatch_00000B4C(*(undefined4 *)(param_1 + 0x20));
  return;
}

extern "C" void sub_DllBattleMatch_00009FA8(u8 *param_1,int param_2)
{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (5 <= param_2) {
    sub_DllBattleMatch_000001BC(0, 0, 0);
  }
  iVar3 = 1;
  switch(param_2) {
  case 0:
    *(undefined1 *)(param_1 + 0x4a) = 2;
    iVar3 = sub_DllBattleMatch_0000E74C(param_1,0);
    break;
  case 1:
    *(undefined1 *)(param_1 + 0x4a) = 3;
    iVar3 = sub_DllBattleMatch_0000E74C(param_1,1);
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x4a) = 4;
    iVar3 = sub_DllBattleMatch_0000E74C(param_1,2);
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x4a) = 5;
    iVar3 = sub_DllBattleMatch_0000E74C(param_1,3);
    break;
  case 4:
    *(undefined1 *)(param_1 + 0x4a) = 6;
    iVar3 = sub_DllBattleMatch_0000E74C(param_1,4);
  }
  if (iVar3 == 2) {
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
    uVar5 = sub_DllBattleMatch_00000924(uVar6);
    puVar4 = (undefined4 *)0x0;
    iVar3 = sub_DllBattleMatch_000001E4(0x1c,uVar5);
    if (iVar3 != 0) {
      uVar5 = sub_DllBattleMatch_00000924(uVar6);
      puVar4 = (undefined4 *)sub_DllBattleMatch_0000092C(iVar3,uVar5);
      *puVar4 = 0;
    }
    sub_DllBattleMatch_00000934(uVar6,puVar4);
    cVar1 = *(char *)(param_1 + 0x48);
    uVar2 = 0x31;
  
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x48) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
} else {
    if (iVar3 == 1) {
      sub_DllBattleMatch_0000F3B0(*(undefined4 *)(param_1 + 0x58),0xf);
      sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x58),0x58,1);
      *(undefined1 *)(*(int *)(param_1 + 0x1c) + 1) = 0xff;
      *(undefined1 *)(param_1 + 0x4a) = 7;
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 1;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      *(undefined1 *)(param_1 + 0x60) = 1;
      return;
    }
    sub_DllBattleMatch_0000F3B0(*(undefined4 *)(param_1 + 0x58),0xd);
    if (**(char **)(param_1 + 0x1c) == '\x01') {
      iVar3 = sub_DllBattleMatch_00000404
                        (**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x3994,
                         *(undefined4 *)(param_1 + 0xc));
      if (iVar3 == 0) {
        sub_DllBattleMatch_0000EA74(param_1,2);
        *(undefined1 *)(param_1 + 0x4a) = 3;
        cVar1 = *(char *)(param_1 + 0x48);
        uVar2 = 0xb;
      }
      else {
        cVar1 = *(char *)(param_1 + 0x48);
        uVar2 = 5;
      }
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + 0x48) = uVar2;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      uVar5 = sub_DllBattleMatch_0000023C(*(undefined4 *)(param_1 + 0x5c));
      sub_DllBattleMatch_00000314(uVar5,0,0x1bc,0);
      return;
    }
    if (**(char **)(param_1 + 0x1c) != '\x02') {
      return;
    }
    cVar1 = *(char *)(param_1 + 0x48);
    uVar2 = 0xd;
  
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x48) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
}}

