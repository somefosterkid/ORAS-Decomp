//! DllBattleMatch:0x000037D8 sub_DllBattleMatch_000037D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_0000023C(u8 *);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" int sub_DllBattleMatch_000003FC(u8 *, int, int, int);
extern "C" uint sub_DllBattleMatch_00000404(...);
extern "C" int sub_DllBattleMatch_0000040C(...);
extern "C" int sub_DllBattleMatch_00000414(...);
extern "C" int sub_DllBattleMatch_0000041C(...);
extern "C" void sub_DllBattleMatch_0000F0B0(...);
extern "C" void sub_DllBattleMatch_000037D8(u8 *param_1,undefined4 param_2)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  
  uVar1 = sub_DllBattleMatch_00000404(param_2,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      piVar2 = (int *)sub_DllBattleMatch_0000040C
                                (param_2,uVar5,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
      iVar3 = sub_DllBattleMatch_00000414(0x10,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),1);
      if (iVar3 == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)sub_DllBattleMatch_0000041C
                                  (iVar3,*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),piVar2);
      }
      sub_DllBattleMatch_0000F0B0(param_1,uVar5 & 0xff,uVar5 & 0xff,piVar6);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))(piVar6);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    if (6 <= (int)uVar5) goto LAB_00003948;
  }
  do {
    uVar4 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar4,0,*(undefined4 *)(uVar5 * 0x14 + 0x1d2bc));
    uVar4 = sub_DllBattleMatch_0000023C(param_1);
    uint uVar5_t38 = uVar5;
    iVar3 = uVar5_t38 * 0x14;
    sub_DllBattleMatch_00000314(uVar4,0,*(undefined4 *)(iVar3 + 0x1d2c0));
    uVar4 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar4,0,*(undefined4 *)(iVar3 + 0x1d2c4));
    uVar4 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar4,0,*(undefined4 *)(iVar3 + 0x1d2c8));
    uVar4 = sub_DllBattleMatch_0000023C(param_1);
    sub_DllBattleMatch_00000314(uVar4,0,*(undefined4 *)(iVar3 + 0x1d2cc));
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 6);
LAB_00003948:
  sub_DllBattleMatch_000003FC(param_1,0,0x12a, 0x2D);
  uVar4 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar4,0,0x11f,1);
  uVar4 = sub_DllBattleMatch_0000023C(param_1);
  sub_DllBattleMatch_00000314(uVar4,0,0x1cc,1);
  return;
}

