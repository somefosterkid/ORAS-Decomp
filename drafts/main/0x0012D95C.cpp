//@flags: fpregO2
//! 0x0012D95C sub_main_0012D95C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005E069C[];
extern "C" void sub_main_0013D2C4();
extern "C" undefined4 sub_main_0010018C(...);
extern "C" int sub_main_00123574(...);
extern "C" undefined4 sub_main_0013EFA4(...);
extern "C" void sub_main_00160294(...);
extern "C" void sub_main_0016035C(void* mutex);
extern "C" ulonglong sub_main_0012D95C(undefined4 *param_1,undefined4 param_2,undefined4 param_3,u8 *param_4, int param_5)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar3 = ((undefined4)data_005E069C);
  param_1[3] = 0;
  ((u8 * *)param_1)[2] = param_4;
  param_1[4] = 0;
  *param_1 = uVar3;
  param_1[1] = param_3;
  sub_main_00160294(param_4 + 0x10);
  uVar1 = sub_main_0013EFA4(param_4 + 0x1c);
  sub_main_0016035C(param_4 + 0x10);
  iVar2 = sub_main_00123574(0x270,param_2);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_main_0010018C(iVar2,((int)&sub_main_0013D2C4),0x9c,4);
  }
  param_1[3] = uVar3;
  uVar5 = 0;
  do {
    uVar3 = *(undefined4 *)(param_5 + uVar5 * 4);
    puVar4 = (undefined1 *)(param_1[3] + uVar5 * 0x9c);
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 8) = uVar1;
    *(undefined4 *)(puVar4 + 4) = 0;
    *(undefined4 *)(puVar4 + 0x14) = 1;
    *(undefined4 *)(puVar4 + 0xc) = uVar1;
    *(undefined4 *)(puVar4 + 0x1c) = 0xffffffff;
    bVar7 = uVar5 < 4;
    puVar4[0x18] = 2;
    uVar6 = uVar5 + 1;
    *(undefined4 *)(param_1[3] + uVar5 * 0x9c + 0x10) = uVar3;
    uVar5 = uVar6;
  } while (uVar6 < 4);
  return (ulonglong)((ulonglong)(bVar7) << 32 | (ulonglong)(u32)(param_1));
}

