//@flags: fpreg
//! 0x00142B7C sub_main_00142B7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001379A4(...);
extern "C" int sub_main_00164E24(byte *, int, int, int);
extern "C" byte *sub_main_00164EF0(void);
extern "C" void sub_main_00142B7C(int *param_1)
{
  int *param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_1_c[3];
  iVar4 = *(int *)(param_1_c[2] + 8);
  iVar1 = (**(code **)(*param_1_c + 0x68))(param_1_c);
  iVar6 = 0;
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      sub_main_001379A4(iVar7 + iVar5 * 0x14,0,param_1_c,*(int *)(iVar4 + 0x14) + iVar6,
                        *(undefined2 *)(iVar4 + 10),*(undefined2 *)(iVar4 + 0x10),
                        *(undefined2 *)(iVar4 + 0x12));
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + *(int *)(iVar4 + 4);
    } while (iVar5 < iVar1);
  }
  iVar5 = *(int *)(iVar4 + 4);
  uVar2 = *(undefined4 *)(iVar4 + 0x14);
  pbVar3 = sub_main_00164EF0();
  sub_main_00164E24(pbVar3,0xffff8001,uVar2,iVar5 * iVar1);
  return;
}

