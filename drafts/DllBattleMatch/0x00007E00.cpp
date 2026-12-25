//@flags: fpreg
//! DllBattleMatch:0x00007E00 sub_DllBattleMatch_00007E00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000194(int);
extern "C" undefined4 sub_DllBattleMatch_00000454(int, int);
extern "C" int sub_DllBattleMatch_0000080C(void);
extern "C" int sub_DllBattleMatch_0000081C(...);
extern "C" int sub_DllBattleMatch_00000824(int, int);
extern "C" int sub_DllBattleMatch_0000082C(int, int, int);
extern "C" int sub_DllBattleMatch_00000834(int, int, int);
extern "C" undefined1 sub_DllBattleMatch_0000083C(...);
extern "C" undefined4 sub_DllBattleMatch_00000844(int *, int);
extern "C" undefined4 sub_DllBattleMatch_0000084C(...);
extern "C" undefined4 sub_DllBattleMatch_00000854(int);
extern "C" int sub_DllBattleMatch_0000085C(int);
extern "C" int sub_DllBattleMatch_00000864(int, int, int);
extern "C" undefined4 sub_DllBattleMatch_0000086C(int);
extern "C" int sub_DllBattleMatch_00000874(int *, int, int, int);
extern "C" undefined4 sub_DllBattleMatch_0000087C(void);
extern "C" int sub_DllBattleMatch_00000884(int, int, int, int, int, int, int, int);
extern undefined4 data_00008014;
extern "C" bool sub_DllBattleMatch_00007E00(int param_1)
{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar5_c;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar9_c2;
  undefined4 uVar9_c;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  
  iVar2 = sub_DllBattleMatch_0000081C(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x1fde0);
  if (iVar2 != 0) {
    iVar2 = sub_DllBattleMatch_0000080C();
    iVar13 = **(int **)(iVar2 + 0x1c) + 0x1c8d4;
    iVar2 = sub_DllBattleMatch_00000824(iVar13,0x3f);
    iVar3 = sub_DllBattleMatch_00000824(iVar13,0x41);
    iVar4 = sub_DllBattleMatch_0000082C(iVar13,0x41,iVar2);
    if (iVar2 + iVar3 != iVar4) {
      *(int *)(param_1 + 0x90) = iVar4 - iVar3;
      sub_DllBattleMatch_00000834(iVar13,0x3f,iVar2 - (iVar4 - iVar3));
    } else {
      *(int *)(param_1 + 0x90) = iVar2;
      sub_DllBattleMatch_00000834(iVar13,0x3f,0);
    }
  }
  piVar12 = *(int **)(*(int *)(param_1 + 4) + 0x1c);
  uVar1 = sub_DllBattleMatch_0000083C(*piVar12 + 0x1fde0);
  uVar5 = sub_DllBattleMatch_00000844(piVar12,1);
  uVar5_c = uVar5;
  uVar6 = sub_DllBattleMatch_0000084C(0xc80);
  uVar7 = sub_DllBattleMatch_0000084C(uVar5_c);
  uVar11 = data_00008014;
  uVar8 = sub_DllBattleMatch_0000084C(&data_00008014);
  uVar9 = sub_DllBattleMatch_00000854(*(undefined4 *)(param_1 + 0x7c));
  uVar9_c2 = uVar9;
  uVar9_c = uVar9_c2;
  iVar2 = sub_DllBattleMatch_0000085C(*(undefined4 *)(param_1 + 0x7c));
  uVar10 = sub_DllBattleMatch_00000454(*(undefined4 *)(param_1 + 0x10),uVar5_c);
  uVar7 = sub_DllBattleMatch_00000454(*(undefined4 *)(param_1 + 0x10),uVar7);
  *(undefined4 *)(param_1 + 0x70) = uVar7;
  uVar6 = sub_DllBattleMatch_00000454(*(undefined4 *)(param_1 + 0x10),uVar6);
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x74) = uVar6;
  if (iVar2 != 0) {
    uVar6 = sub_DllBattleMatch_00000454(*(undefined4 *)(param_1 + 0x10),uVar8);
    *(undefined4 *)(param_1 + 0x78) = uVar6;
    sub_DllBattleMatch_00000864(uVar6,iVar2,uVar11);
    uVar7 = *(undefined4 *)(param_1 + 0x78);
    uVar6 = sub_DllBattleMatch_0000086C(*(undefined4 *)(param_1 + 0x7c));
    *(undefined4 *)(param_1 + 0x88) = uVar6;
    *(undefined4 *)(param_1 + 0x80) = uVar7;
    *(undefined4 *)(param_1 + 0x84) = uVar11;
    iVar3 = param_1 + 0x80;
  }
  sub_DllBattleMatch_00000874(piVar12,uVar10,*(undefined4 *)(param_1 + 0x10),1);
  sub_DllBattleMatch_00000864(*(undefined4 *)(param_1 + 0x70),uVar10,uVar5_c);
  sub_DllBattleMatch_00000864(*(undefined4 *)(param_1 + 0x74),uVar9_c,0xc80);
  sub_DllBattleMatch_00000194(uVar10);
  uVar11 = sub_DllBattleMatch_0000087C();
  iVar2 = sub_DllBattleMatch_00000884
                    (*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x70),uVar5_c,
                     *(undefined4 *)(param_1 + 0x74),0xc80,uVar1,uVar11,iVar3);
  return iVar2 != 0;
}

