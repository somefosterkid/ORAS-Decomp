//@flags: fpreg
//! DllBattleMatch:0x00005AF0 sub_DllBattleMatch_00005AF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattleMatch_0001D49C[];
extern "C" undefined4 sub_DllBattleMatch_0000023C(int);
extern "C" undefined4 sub_DllBattleMatch_000002BC(int, int);
extern "C" int sub_DllBattleMatch_00000314(...);
extern "C" int sub_DllBattleMatch_000004C4(int, int, int, int, int, int, int, int, int);
extern "C" int sub_DllBattleMatch_000005CC(int, int);
extern "C" int sub_DllBattleMatch_000005F4(int, int);
extern "C" undefined4 *sub_DllBattleMatch_0000070C(void);
extern "C" undefined4 sub_DllBattleMatch_00000714(int);
extern "C" int sub_DllBattleMatch_0000071C(int, int, int, int, int);
extern "C" void sub_DllBattleMatch_000024A4(...);
extern "C" void sub_DllBattleMatch_0000EB7C(int, int);
extern "C" void sub_DllBattleMatch_0000F3B0(int, int);
extern "C" undefined4 sub_DllBattleMatch_00005AF0(u8 *param_1)
{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar7 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar7 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar7,*(undefined4 *)(iVar7 + 0xa4));
  }
  *(undefined1 *)(iVar7 + 0xc4) = 1;
  *(undefined4 *)(*(int *)(iVar7 + 0xa4) + 0x88) = 0;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xa4);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  sub_DllBattleMatch_0000EB7C(uVar2,0x16);
  iVar7 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar7 + 0xd0) = 1;
  sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar7 + 0xcc),1);
  if (*(int *)(param_1 + 0x18) != 0) {
    puVar3 = (undefined4 *)sub_DllBattleMatch_0000070C();
    uVar8 = *puVar3;
    uVar2 = sub_DllBattleMatch_0000023C(*(undefined4 *)(param_1 + 0x54));
    sub_DllBattleMatch_000004C4(uVar2,1,0x40,0x37,uVar8,4,0,0,1);
    iVar7 = puVar3[1];
    iVar5 = puVar3[2];
    iVar6 = puVar3[3];
    uVar2 = sub_DllBattleMatch_0000023C(*(undefined4 *)(param_1 + 0x54));
    sub_DllBattleMatch_000004C4(uVar2,1,0x4d,0x38,iVar7 + iVar5 + iVar6,7,0,0,1);
    uVar8 = puVar3[1];
    uVar2 = sub_DllBattleMatch_0000023C(*(undefined4 *)(param_1 + 0x54));
    sub_DllBattleMatch_000004C4(uVar2,1,0x4f,0x38,uVar8,7,0,0,1);
    uVar8 = puVar3[2];
    uVar2 = sub_DllBattleMatch_0000023C(*(undefined4 *)(param_1 + 0x54));
    sub_DllBattleMatch_000004C4(uVar2,1,0x51,0x38,uVar8,7,0,0,1);
  }
  *(undefined1 *)(*(int *)(param_1 + 0x1c) + 3) = 0;
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    uVar4 = 0;
    do {
      if (**(int **)(param_1 + 0x34) == *(int *)(data_DllBattleMatch_0001D49C + (uVar4 * 0xc))) {
        *(char *)(*(int *)(param_1 + 0x1c) + 3) = (char)uVar4;
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x17);
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0xa4);
  uVar9 = *(undefined4 *)((uint)*(byte *)(*(int *)(param_1 + 0x1c) + 3) * 0xc + 0x1d4a4);
  uVar2 = sub_DllBattleMatch_0000023C(iVar7);
  uVar2 = sub_DllBattleMatch_000002BC(uVar2,1);
  uVar8 = sub_DllBattleMatch_00000714(*(undefined4 *)(iVar7 + 0x5c));
  sub_DllBattleMatch_0000071C(uVar8,uVar2,0x42,*(undefined4 *)(iVar7 + 0x94),uVar9);
  sub_DllBattleMatch_00000314(*(undefined4 *)(iVar7 + 0x5c),1,0x107,1);
  sub_DllBattleMatch_000024A4
            (*(undefined4 *)(param_1 + 0x54),**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x129a0);
  sub_DllBattleMatch_0000F3B0(*(undefined4 *)(param_1 + 0x54),0x14);
  cVar1 = **(char **)(param_1 + 0x1c);
  if (cVar1 == '\x01') {
    uVar2 = sub_DllBattleMatch_0000023C(*(undefined4 *)(param_1 + 0x54));
    sub_DllBattleMatch_00000314(uVar2, 1, 0x3b);
  }
  else if (cVar1 == '\x02' || cVar1 == '\x03') {
    uVar2 = sub_DllBattleMatch_0000023C(*(undefined4 *)(param_1 + 0x54));
    sub_DllBattleMatch_00000314(uVar2,1,0x3b,1);
  }
  return 1;
}

