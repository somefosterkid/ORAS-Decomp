//! DllGts:0x00014510 sub_DllGts_00014510
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000002A4(...);
extern "C" undefined4 sub_DllGts_000008AC(...);
extern "C" int sub_DllGts_0000097C(...);
extern "C" int sub_DllGts_00000A34(...);
extern "C" int sub_DllGts_00000CF4(...);
extern "C" int sub_DllGts_00000CFC(...);
extern int data_00014674;
extern int data_00014678;
extern undefined4 data_0001467C;
extern int data_00014680;
extern "C" void sub_DllGts_00014510(int param_1,undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int aiStack_188 [70];
  int aiStack_70 [14];
  int aiStack_38 [4];
  undefined4 uStack_28;
  
  iVar1 = data_00014674;
  uVar2 = 0;
  do {
    piVar6 = (int *)(data_00014674 + uVar2 * 0x14);
    iVar5 = piVar6[2];
    aiStack_188[uVar2 * 7] = *piVar6;
    aiStack_188[uVar2 * 7 + 1] = iVar5;
    aiStack_188[uVar2 * 7 + 2] = uVar2 + 0x10;
    aiStack_188[uVar2 * 7 + 3] = uVar2 + 0x1c;
    aiStack_188[uVar2 * 7 + 4] = uVar2 + 0x28;
    aiStack_188[uVar2 * 7 + 5] = uVar2 + 0x34;
    aiStack_188[uVar2 * 7 + 6] = uVar2 + 0x40;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  aiStack_38[0] = *(int *)(data_00014678 + 0x54);
  aiStack_38[1] = *(undefined4 *)(data_00014678 + 0x58);
  uVar2 = 0;
  do {
    iVar5 = uVar2 + 10;
    iVar7 = aiStack_38[uVar2];
    aiStack_188[iVar5 * 7] = iVar7;
    aiStack_188[iVar5 * 7 + 1] = iVar7;
    aiStack_188[iVar5 * 7 + 2] = uVar2 + 0x1a;
    aiStack_188[iVar5 * 7 + 3] = uVar2 + 0x26;
    aiStack_188[iVar5 * 7 + 4] = uVar2 + 0x32;
    aiStack_188[iVar5 * 7 + 5] = uVar2 + 0x3e;
    aiStack_188[iVar5 * 7 + 6] = uVar2 + 0x4a;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  aiStack_38[3] = param_1;
  uStack_28 = param_2;
  uVar3 = sub_DllGts_000002A4(param_1,1);
  sub_DllGts_0000097C(param_1,uStack_28,uVar3,aiStack_188,0xc);
  uVar4 = sub_DllGts_000008AC(param_1);
  uVar3 = data_0001467C;
  sub_DllGts_00000A34(uVar4,0x184,data_0001467C);
  uVar4 = sub_DllGts_000008AC(param_1);
  sub_DllGts_00000A34(uVar4,data_00014680,uVar3);
  sub_DllGts_00000CF4(*(undefined4 *)(param_1 + 0x10),1);
  sub_DllGts_00000CFC(*(undefined4 *)(param_1 + 0x10), 9);
  sub_DllGts_00000CFC(*(undefined4 *)(param_1 + 0x10),10,0);
  uVar2 = 0;
  do {
    sub_DllGts_00000A34(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(iVar1 + uVar2 * 0x14),uVar3)
    ;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  return;
}

