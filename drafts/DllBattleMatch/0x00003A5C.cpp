//@flags: fpreg
//! DllBattleMatch:0x00003A5C sub_DllBattleMatch_00003A5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_0000023C(...);
extern "C" int sub_DllBattleMatch_00000424(...);
extern "C" int sub_DllBattleMatch_0000042C(...);
extern "C" undefined4 sub_DllBattleMatch_00000434(...);
extern "C" int sub_DllBattleMatch_0000043C(...);
extern "C" int sub_DllBattleMatch_00000444(...);
extern "C" int sub_DllBattleMatch_0000044C(...);
extern "C" int sub_DllBattleMatch_00000454(...);
extern "C" undefined4 sub_DllBattleMatch_0000045C(...);
extern "C" int sub_DllBattleMatch_00000464(...);
extern "C" int sub_DllBattleMatch_0000046C(...);
extern "C" undefined4 sub_DllBattleMatch_00000474(...);
extern "C" undefined4 sub_DllBattleMatch_0000047C(...);
extern "C" int sub_DllBattleMatch_00000484(...);
extern "C" int sub_DllBattleMatch_0000048C(...);
extern "C" void sub_DllBattleMatch_00003A5C(int param_1,undefined4 param_2,int param_3)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [20];
  
  sub_DllBattleMatch_00000424(auStack_30,0xd,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
  sub_DllBattleMatch_0000042C(param_2,auStack_30);
  uVar1 = sub_DllBattleMatch_00000434(auStack_30);
  sub_DllBattleMatch_0000043C(param_1,0,0x1bf,uVar1);
  sub_DllBattleMatch_00000444(auStack_30);
  sub_DllBattleMatch_00000424(auStack_30,0x11,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
  sub_DllBattleMatch_0000044C(param_2,0,auStack_30);
  uVar1 = sub_DllBattleMatch_00000434(auStack_30);
  sub_DllBattleMatch_0000043C(param_1,0,0x1c5,uVar1);
  sub_DllBattleMatch_00000444(auStack_30);
  iVar2 = sub_DllBattleMatch_00000454(*(undefined4 *)(*(int *)(param_1 + 0x74) + 8),0x40000);
  if (iVar2 != 0) {
    uVar1 = sub_DllBattleMatch_0000045C(param_2);
    iVar3 = sub_DllBattleMatch_00000464(param_1 + 0x88,uVar1,iVar2,0x40000);
    if (iVar3 >= 0) {
      iVar3 = sub_DllBattleMatch_0000046C();
      iVar3 = param_1 + iVar3 * 0x80;
      sub_DllBattleMatch_0000043C(param_1,0,0x1c7,iVar3 + 0x8c);
      sub_DllBattleMatch_0000043C(param_1,0,0x1c9,iVar3 + 0x88c);
    
    (*(code *)0x0)(iVar2);
    return;
  } else {
      uVar1 = sub_DllBattleMatch_0000023C(param_1);
      uVar1 = sub_DllBattleMatch_00000474(uVar1,0);
      uVar4 = sub_DllBattleMatch_0000047C(*(undefined4 *)(param_3 + 0xc));
      sub_DllBattleMatch_00000484(uVar1,uVar4);
      sub_DllBattleMatch_0000048C(param_1,0,0x1c7,uVar1);
      sub_DllBattleMatch_0000048C(param_1,0,0x1c9,uVar1);
    
    (*(code *)0x0)(iVar2);
    return;
  }}
  return;
}

