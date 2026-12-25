//! DllBattleMatch:0x0000368C sub_DllBattleMatch_0000368C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" uint sub_DllBattleMatch_000003EC(int);
extern "C" undefined4 sub_DllBattleMatch_000003F4(int, int);
extern "C" int sub_DllBattleMatch_000003FC(int, int, int, int);
extern "C" void sub_DllBattleMatch_0000F0B0(int param_1,undefined4 param_2,int param_3,undefined4 param_4);
extern "C" void sub_DllBattleMatch_0000368C(undefined4 param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  int iVar1;
  uint uVar2;
  uint uVar2_c;
  undefined4 uVar3;
  uint uVar4;
  
  uVar2 = sub_DllBattleMatch_000003EC(param_2_c);
  uVar2_c = uVar2;
  uVar4 = 0;
  if (uVar2_c != 0) {
    do {
      uVar3 = sub_DllBattleMatch_000003F4(param_2_c,uVar4);
      sub_DllBattleMatch_0000F0B0(param_1,uVar4 & 0xff,uVar4 & 0xff,uVar3);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2_c);
    if (6 <= (int)uVar4) goto LAB_00003780;
  }
  do {
    uVar3 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar3,0,*(undefined4 *)(uVar4 * 0x14 + 0x1d2bc));
    uVar3 = sub_DllBattleMatch_0000023C(param_1);
    iVar1 = uVar4 * 0x14;
    sub_DllBattleMatch_00000314(uVar3,0,*(undefined4 *)(iVar1 + 0x1d2c0));
    uVar3 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar3,0,*(undefined4 *)(iVar1 + 0x1d2c4));
    uVar3 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar3,0,*(undefined4 *)(iVar1 + 0x1d2c8));
    uVar3 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar3,0,*(undefined4 *)(iVar1 + 0x1d2cc));
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 6);
LAB_00003780:
  sub_DllBattleMatch_000003FC(param_1,0,0x12a, 0x2E);
  uVar3 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar3,0,0x11f,1);
  uVar3 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar3,0,0x1cc,1);
  return;
}

