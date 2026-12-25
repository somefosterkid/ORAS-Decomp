//@flags: fpreg
//! DllBattleMatch:0x000101BC sub_DllBattleMatch_000101BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001BC(int);
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" int sub_DllBattleMatch_00000314(int, int, int);
extern "C" int sub_DllBattleMatch_0000EA74(...);
extern "C" int sub_DllBattleMatch_00000324(int, int, int, int, int);
extern "C" int sub_DllBattleMatch_00000404(...);
extern "C" void sub_DllBattleMatch_0000F3B0(int param_1,int param_2,undefined4 param_3,undefined4 param_4);
extern "C" void sub_DllBattleMatch_000101BC(int param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;


  undefined4 in_lr;
  
  if (0 < param_2) {
    sub_DllBattleMatch_000001BC(0);
  }
  if (*(int *)(param_1 + 0x38) != 1) {
    return;
  }
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x4a) = 2;
    cVar1 = **(char **)(param_1 + 0x1c);
    if (cVar1 == '\x01') {
      iVar4 = sub_DllBattleMatch_00000404
                        (**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x3994,
                         *(undefined4 *)(param_1 + 0xc));
      if (iVar4 == 0) {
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
      uVar3 = sub_DllBattleMatch_0000023C(*(undefined4 *)(param_1 + 0x5c));
      param_4 = 0;
      sub_DllBattleMatch_00000314(uVar3,0,0x1bc);
    }
    else {
      if (cVar1 == '\x02') {
        (*(char **)(param_1 + 0x1c))[0x39] = '\x01';
        cVar1 = *(char *)(param_1 + 0x48);
        uVar2 = 0x1f;
      }
      else {
        if (cVar1 != '\x03') goto sub_DllBattleMatch_0000F3B0;
        sub_DllBattleMatch_0000EA74(param_1,1);
        cVar1 = *(char *)(param_1 + 0x48);
        uVar2 = 0x13;
      }
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + 0x48) = uVar2;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
    }
  }
sub_DllBattleMatch_0000F3B0:
  iVar4 = *(int *)(param_1 + 0x58);
  *(undefined4 *)(iVar4 + 0x80) = 1;
  sub_DllBattleMatch_0000EA74(*(undefined4 *)(iVar4 + 0x5c),1,1,0,param_4,in_lr);
  sub_DllBattleMatch_00000324(*(undefined4 *)(iVar4 + 0x5c),1,1,1,1);
  return;
}

