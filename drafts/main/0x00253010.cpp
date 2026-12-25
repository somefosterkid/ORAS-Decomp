//@flags: fpreg
//! 0x00253010 sub_main_00253010
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member17328CD1Ev(...);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" undefined4 * sub_main_002A2318(...);
extern "C" byte * sub_main_002A2438(...);
extern "C" undefined4 sub_main_00253010(int *param_1,Unk_main_vtable_005DA7C0 *param_2)
{
  int *param_1_c = param_1;
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int auStack_40 [9];
  
  iVar2 = (**(code **)(*param_1_c + 0x10))(param_1_c);
  uVar3 = 0;
  if (iVar2 != 0) {
    if ((char)param_1_c[2] == '\0') {
      uVar1 = (**(code **)(*param_1_c + 0x1c))(param_1_c);
      *(undefined1 *)(param_1_c + 2) = uVar1;
    }
    uVar3 = (**(code **)(*param_1_c + 0x1c))(param_1_c);
    sub_main_002A2318(auStack_40,uVar3);
    (**(code **)(*param_1_c + 8))(param_1_c,param_2,auStack_40);
    uVar4 = (**(code **)(*param_1_c + 0x1c))(param_1_c);
    uVar7 = (uint)*(byte *)(param_1_c + 2);
    if (uVar7 < uVar4) {
      uVar4 = (**(code **)(*param_1_c + 0x1c))(param_1_c);
      for (; uVar7 < uVar4; uVar7 = uVar7 + 1) {
        pbVar5 = (byte *)sub_main_002A2438(auStack_40,*(byte *)(param_1_c + 2) - 1);
        pbVar6 = (byte *)sub_main_002A2438(auStack_40,uVar7);
        *pbVar5 = *pbVar6 ^ *pbVar5;
      }
      auStack_40[4] = (uint)*(byte *)(param_1_c + 2);
    }
    sub_main_001797F0(param_2,auStack_40[6] + auStack_40[3],auStack_40[4],0xffffffff);
    _ZN21Unk_main_Member17328CD1Ev(auStack_40);
    uVar3 = 1;
  }
  return uVar3;
}

