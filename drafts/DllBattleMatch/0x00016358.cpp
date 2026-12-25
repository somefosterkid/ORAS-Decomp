//@flags: fpreg
//! DllBattleMatch:0x00016358 sub_DllBattleMatch_00016358
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleMatch_000003EC(...);
extern "C" int sub_DllBattleMatch_00000414(...);
extern "C" int sub_DllBattleMatch_000004DC(...);
extern "C" undefined4 sub_DllBattleMatch_000006C4(...);
extern "C" undefined4 sub_DllBattleMatch_000006FC(...);
extern "C" undefined4 sub_DllBattleMatch_00000C0C(...);
extern "C" int * sub_DllBattleMatch_00000CCC(...);
extern "C" int sub_DllBattleMatch_00000CD4(...);
extern "C" undefined4 sub_DllBattleMatch_00000CDC(...);
extern "C" int sub_DllBattleMatch_00000CE4(...);
extern "C" int sub_DllBattleMatch_00000CEC(...);
extern "C" undefined4 sub_DllBattleMatch_00000CF4(...);
extern "C" undefined4 sub_DllBattleMatch_00000CFC(...);
extern "C" undefined4 sub_DllBattleMatch_00000D04(...);
extern "C" int sub_DllBattleMatch_00000D0C(...);
extern "C" undefined4 sub_DllBattleMatch_00016358(u8 *param_1)
{
  byte cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 auStack_1a0 [58];
  undefined1 auStack_b8 [160];
  
  uVar2 = sub_DllBattleMatch_000006C4();
  iVar3 = sub_DllBattleMatch_00000414(0x2ab8,*(undefined4 *)(param_1 + 0xc),1);
  if (iVar3 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)sub_DllBattleMatch_00000CCC();
  }
  uVar2 = sub_DllBattleMatch_000006FC(uVar2);
  auStack_1a0[0] = 0x900;
  iVar3 = sub_DllBattleMatch_00000CD4
                    (piVar7,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),uVar2);
  if (iVar3 == 0) {
    sub_DllBattleMatch_000001BC(0, 0, 0);
    return 0;
  }
  uVar2 = sub_DllBattleMatch_00000C0C(*(undefined4 *)(param_1 + 0x18));
  cVar1 = '\0';
  uVar6 = 0;
  iVar3 = sub_DllBattleMatch_000003EC();
  if (iVar3 != 0) {
    do {
      uVar4 = sub_DllBattleMatch_00000CDC(uVar2,uVar6);
      sub_DllBattleMatch_00000CE4(uVar4,auStack_1a0);
      sub_DllBattleMatch_000004DC(auStack_b8,0xa0);
      sub_DllBattleMatch_00000CEC(piVar7,uVar6,auStack_b8,auStack_1a0);
      cVar1 = cVar1 + '\x01';
      uVar6 = uVar6 + 1;
      uVar5 = sub_DllBattleMatch_000003EC(uVar2);
    } while (uVar6 < uVar5);
  }
  uVar2 = sub_DllBattleMatch_00000CF4(*(undefined4 *)(param_1 + 0x18));
  uVar4 = sub_DllBattleMatch_00000CFC(*(undefined4 *)(param_1 + 0x18));
  uVar2 = sub_DllBattleMatch_00000D04(piVar7,cVar1,uVar4,uVar2);
  sub_DllBattleMatch_00000D0C(piVar7);
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x10))(piVar7);
  }
  return uVar2;
}

