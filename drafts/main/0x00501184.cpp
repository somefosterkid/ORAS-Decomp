//@flags: O2
//! 0x00501184 sub_main_00501184
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_0017792C();
extern "C" void sub_main_001C170C();
extern "C" void sub_main_00333B08();
extern "C" void sub_main_00540A24();
extern u32 *data_0062B338;
extern u32 *data_0062B33C;
extern u32 *data_0062B340;
extern u32 *data_0062B344;
extern u32 *data_0062B348;
extern undefined1 *data_0068F8F8;
extern u8 data_005DC4F0[];
extern u8 data_005DC504[];
extern u8 data_005DC578[];
extern u8 data_005DC5C8[];
extern u8 data_005DC5DC[];
extern u8 data_0068FBA8[];
extern "C" void sub_main_00501184(void)
{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  int iVar6;
  int iVar7;
  
  iVar4 = sub_main_0010018C(((int)data_0068FBA8),((int)&sub_main_001C170C),8,7);
  *(undefined4 *)(iVar4 + 0x38) = 0;
  *(undefined4 *)(iVar4 + 0x3c) = 0;
  *(undefined4 *)(iVar4 + 0x40) = 0;
  *data_0062B338 = ((int)data_005DC504);
  *data_0062B33C = ((int)data_005DC4F0);
  *data_0062B340 = ((int)data_005DC578);
  u32** p_data_0062B3445 = &data_0062B344;
  *(*p_data_0062B3445) = ((int)data_005DC5C8);
  *data_0062B348 = ((int)data_005DC5DC);
  puVar2 = data_0068F8F8;
  *data_0068F8F8 = 0;
  puVar2[1] = 1;
  uVar1 = ((undefined4)0x0);
  puVar2[2] = 2;
  *(undefined4 *)(puVar2 + 4) = uVar1;
  *(undefined4 *)(puVar2 + 8) = uVar1;
  *(undefined4 *)(puVar2 + 0xc) = 0;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  iVar4 = sub_main_0010018C(puVar2 + 0x14,((int)&sub_main_0017792C),0x10,2);
  iVar4 = sub_main_0010018C(iVar4 + 0x20,((int)&sub_main_0017792C),0x10,2);
  iVar4 = sub_main_0010018C(iVar4 + 0x20,((int)&sub_main_00540A24),0xc,2);
  iVar4 = sub_main_0010018C(iVar4 + 0x22c,((int)&sub_main_001C170C),8,2);
  iVar4 = sub_main_0010018C(iVar4 + 0x10,((int)&sub_main_00333B08),8,4);
  uVar1 = ((undefined4)0x3F800000);
  iVar3 = iVar4 + -0x290;
  iVar5 = 0;
  *(undefined4 *)(iVar4 + -0x28c) = ((undefined4)0x3F800000);
  *(undefined4 *)(iVar4 + -0x288) = uVar1;
  *(undefined4 *)(iVar4 + -0x284) = 0;
  *(undefined4 *)(iVar4 + -0x280) = 0;
  do {
    iVar4 = iVar3 + iVar5 * 0x10;
    *(undefined4 *)(iVar4 + 0x14) = uVar1;
    *(undefined4 *)(iVar4 + 0x18) = uVar1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x34) = uVar1;
    *(undefined4 *)(iVar4 + 0x38) = uVar1;
    iVar6 = iVar3 + iVar5 * 4;
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x40) = 0;
    iVar7 = iVar3 + iVar5 * 8;
    *(undefined4 *)(iVar6 + 0x6c) = 0;
    *(undefined4 *)(iVar6 + 0x274) = 0;
    iVar5 = iVar5 + 1;
    *(undefined4 *)(iVar7 + 0x280) = 0;
    *(undefined4 *)(iVar7 + 0x284) = 0;
  } while (iVar5 < 2);
  return;
}

