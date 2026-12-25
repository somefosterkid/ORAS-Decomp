//@flags: fpregO2
//! DllPssAssistPower:0x000007F0 sub_DllPssAssistPower_000007F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssAssistPower_00000360(...);   // CRO import stub (Ghidra: jump through data_00000364)
extern "C" undefined4 sub_DllPssAssistPower_00000328(...);
extern "C" int sub_DllPssAssistPower_00000330(...);
extern "C" int sub_DllPssAssistPower_00000338(...);
extern "C" int sub_DllPssAssistPower_00000340(...);
extern "C" int sub_DllPssAssistPower_00000348(...);
extern "C" undefined4 sub_DllPssAssistPower_00000350(...);
extern "C" int sub_DllPssAssistPower_00000358(...);
extern "C" int sub_DllPssAssistPower_00002694(...);
extern code * data_00000364;
extern uint data_00000934;
//! DllPssAssistPower:0x000007F0 sub_DllPssAssistPower_000007F0
extern "C" void sub_DllPssAssistPower_000007F0(int param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar2_c;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_60[37];
  uint uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  
  uVar1 = sub_DllPssAssistPower_00000328(9);
  uVar2 = sub_DllPssAssistPower_00000328(0xed);
  uVar2_c = uVar2;
  uStack_60[0] = 0x48000;
  uStack_5c = data_00000934;
  uStack_58 = 0x210000;
  undefined4 uVar2_t59 = uVar2_c;
  sub_DllPssAssistPower_00000330(param_1 + 0x10,uVar2_t59,uVar1,0x150);
  uVar7 = 0;
  iVar3 = sub_DllPssAssistPower_00000338(*(undefined4 *)(*(int *)(param_1 + 0x28) + 8));
  sub_DllPssAssistPower_00000340(&uStack_60,0x44);
  uVar6 = 0;
  do {
    if ((*(char *)(iVar3 + uVar6) == '\x01') &&
       (iVar4 = sub_DllPssAssistPower_00000348(uVar6 & 0xff),
       **(char **)(param_1 + 0x28) != '\x01' || iVar4 != 0)) {
      *(char *)((int)&uStack_60 + uVar7) = (char)uVar6;
      uVar7 = uVar7 + 1 & 0xff;
    }
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 0x41);
  { int sb0 = param_1 + 0x10; uVar1 = sub_DllPssAssistPower_00000350(uVar7,*(undefined4 *)(sb0 + 0x4));
  *(undefined4 *)(sb0 + 0x30) = uVar1;
  for (iVar3 = 0; iVar3 < (int)uVar7; iVar3 = iVar3 + 1) {
      *(undefined1 *)(*(int *)(sb0 + 0x30) + iVar3) = *(undefined1 *)((int)&uStack_60 + iVar3);
  }
  iVar4 = sub_DllPssAssistPower_00000358(0x1a8,*(undefined4 *)(sb0 + 0x4));
  iVar3 = 0;
  if (iVar4 != 0) {
    pbVar5 = *(byte **)(sb0 + 0x18);
    uStack_58 = *(undefined4 *)(sb0 + 0x30);
    uStack_60[0] = *(undefined4 *)(pbVar5 + 4);
    uStack_5c = (uint)*pbVar5;
    uStack_54 = uVar7;
    iVar3 = sub_DllPssAssistPower_00002694
                      (iVar4,param_1 + 0x10,*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(pbVar5 + 0xc));
  } }
  *(int *)(param_1 + 0xc) = iVar3;
  *(int *)(iVar3 + 0x94) = param_1;
                    /* WARNING: Could not recover jumptable at 0x00000360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllPssAssistPower_00000360(*(undefined4 *)(param_1 + 0xc));
  return;
}

