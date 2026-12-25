//! 0x0012066C sub_main_0012066C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN28Unk_DllPssMessageWindow_PairC1Ev(...);
extern "C" int sub_main_00118658(...);
extern "C" void sub_main_0012B724(...);
extern "C" undefined4 sub_main_0013E928(...);
extern "C" undefined4 sub_main_0013E9F0(...);
extern "C" undefined4 * sub_main_00160908(...);
extern "C" undefined4 sub_main_0016AC24(...);
extern "C" void sub_main_001399F0(...);
extern "C" undefined4 sub_main_0012066C(void)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort uStack_50[23];
  ushort uStack_4e;
  ushort auStack_4c [21];
  ushort uStack_22;
  undefined4 auStack_20[2];
  undefined4 auStack_18 [3];
  
  _ZN28Unk_DllPssMessageWindow_PairC1Ev(auStack_18);
  sub_main_0012B724(auStack_18);
  uVar1 = sub_main_0016AC24(auStack_18);
  uVar2 = sub_main_0013E9F0(auStack_18);
  uVar3 = sub_main_0013E928(auStack_18);
  sub_main_00160908(auStack_20,uVar1,uVar2,uVar3,0,0,0,0);
  sub_main_00118658(&uStack_50[0],0x18,auStack_20[0],auStack_20[1]);
  uVar5 = (uint)uStack_50[0];
  iVar6 = 0;
  iVar7 = 0xb;
  puVar4 = &uStack_50[0];
  do {
    uVar5 = uVar5 + uStack_4e;
    uStack_4e = puVar4[3];
    iVar7 = iVar7 + -1;
    iVar6 = iVar6 + (uint)puVar4[2];
    puVar4 = puVar4 + 2;
  } while (iVar7 != 0);
  uVar5 = (uint)uStack_22 + uVar5 + iVar6;
  if (uVar5 < 0xfa1) {
    if (((int)0xBB8) < uVar5) {
      uVar1 = 2;
    }
    else if (uVar5 < 0x7d1) {
      uVar1 = 0;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}

