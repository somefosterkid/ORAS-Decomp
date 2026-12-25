//@flags: fpreg
//! 0x0013A1EC sub_main_0013A1EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0014F488(int, int);
extern "C" undefined8 sub_main_0014F530(...);
extern "C" void sub_main_0014F84C(int, int);
extern "C" int sub_main_00153154(int, int);
extern "C" int sub_main_00153200(int, int);
extern "C" undefined2 sub_main_0015328C(int);
extern "C" undefined4 sub_main_0015334C(int, int);
extern "C" void sub_main_0013A1EC(u8 *param_1)
{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar3 = sub_main_0015328C(*(undefined4 *)(param_1 + 0xc));
  sub_main_0014F488(*(undefined4 *)(param_1 + 0xc),uVar3);
  sub_main_0014F84C(*(undefined4 *)(param_1 + 0xc),0);
  bVar2 = 0;
  do {
    uVar4 = sub_main_0015334C(*(undefined4 *)(param_1 + 0xc),bVar2);
    uVar1 = sub_main_00153154(*(undefined4 *)(param_1 + 0xc),bVar2);
    iVar5 = sub_main_00153154(uVar4,uVar1);
    iVar6 = sub_main_0015334C(*(undefined4 *)(param_1 + 0xc),bVar2);
    if (iVar6 != 0) {
      uVar4 = sub_main_0015334C(*(undefined4 *)(param_1 + 0xc),bVar2);
      uVar1 = sub_main_00153154(*(undefined4 *)(param_1 + 0xc),bVar2);
      uVar7 = sub_main_00153154(uVar4,uVar1);
      iVar6 = sub_main_00153200(*(undefined4 *)(param_1 + 0xc),bVar2);
      if ((uint)(iVar6 + iVar5) <= uVar7) {
        uVar7 = iVar6 + iVar5;
    }
      uVar4 = sub_main_0015334C(*(undefined4 *)(param_1 + 0xc),bVar2);
      uVar1 = sub_main_00153154(*(undefined4 *)(param_1 + 0xc),bVar2);
      uVar8 = sub_main_00153154(uVar4,uVar1);
      if ((uVar7 & 0xff) <= uVar8) {
        uVar8 = uVar7 & 0xff;
      }
      sub_main_0014F530(*(undefined4 *)(param_1 + 0xc),bVar2,uVar8 & 0xff);
    }
    bVar2 = bVar2 + 1;
  } while (bVar2 < 4);
  return;
}

