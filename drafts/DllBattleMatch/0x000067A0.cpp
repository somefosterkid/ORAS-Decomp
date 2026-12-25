//! DllBattleMatch:0x000067A0 sub_DllBattleMatch_000067A0
// fuzzy twin of DllBattleMatch:0x000065BC sub_DllBattleMatch_000065BC (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattleMatch_000003D4(...);
extern "C" undefined4 sub_DllBattleMatch_000003DC(...);
extern "C" int sub_DllBattleMatch_000003E4(...);
extern "C" int sub_DllBattleMatch_00000644(...);
extern "C" int sub_DllBattleMatch_00000724(...);
extern "C" undefined8 sub_DllBattleMatch_0000075C(...);
extern "C" int sub_DllBattleMatch_00000764(...);
extern int data_000171D0;
extern "C" void sub_DllBattleMatch_000067A0(u8 *param_1)
{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined8 uVar7;
  
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    *(undefined4 *)(param_1 + 0x38) = 6;
  case 6:
    if (*(char *)(*(int *)(param_1 + 0x70) + 9) == '\0') {
      sub_DllBattleMatch_000001BC(0, 0, 0);
    }
    puVar6 = *(uint **)(param_1 + 0x70);
    if ((*(char *)&puVar6[2]) == '\0') {
      cVar1 = '?';
    }
    else {
      cVar1 = (*(char *)&puVar6[2]) + -1;
    }
    *(char *)(puVar6 + 2) = cVar1;
    uVar7 = sub_DllBattleMatch_0000075C(1,0,(*(char *)&puVar6[2]));
    uVar5 = puVar6[1];
    *puVar6 = *puVar6 & ~(uint)uVar7;
    puVar6[1] = uVar5 & ~(uint)((ulonglong)uVar7 >> 0x20);
    iVar4 = sub_DllBattleMatch_00000724
                      (*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x70),0x10,uVar5,
                       *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
    if (iVar4 == 0) {
      uVar3 = 0xc;
    }
    else {
      uVar3 = 8;
    }
    break;
  default:
    goto LAB_00006688;
  case 9:
    if (**(char **)(param_1 + 0x1c) != '\x03') goto code_r0x000066a4;
    uVar3 = 10;
    break;
  case 10:
    iVar4 = **(int **)(param_1 + 8);
    uVar3 = sub_DllBattleMatch_000003DC();
    sub_DllBattleMatch_000003E4(uVar3,1);
    sub_DllBattleMatch_00000764(&data_000171D0 + iVar4);
    sub_DllBattleMatch_00000644(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined1 *)(param_1 + 0x50) = 1;
    uVar3 = 0xb;
    break;
  case 0xb:
    iVar4 = sub_DllBattleMatch_000003D4(*(undefined4 *)(param_1 + 8));
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + 0x50) = 0;
      uVar3 = sub_DllBattleMatch_000003DC();
      sub_DllBattleMatch_000003E4(uVar3,0);
      *(undefined4 *)(param_1 + 0x38) = 0xe;
      return;
    }
    if (iVar4 != 1) {
      *(undefined1 *)(param_1 + 0x50) = 0;
    }
    return;
  case 0xc:
code_r0x000066a4:
    uVar3 = 0xe;
    break;
  case 0xe:
    if (**(char **)(param_1 + 0x1c) == '\x01') {
      uVar2 = 0x1a;
    }
    else {
      uVar2 = 0x20;
    }
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = uVar2;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar3;
LAB_00006688:
  return;
}