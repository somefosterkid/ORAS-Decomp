//! 0x0010C4C8 sub_main_0010C4C8
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010F8D0(undefined4 *param_1);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined8 sub_main_00131A88(undefined4 *, uint param_2, uint param_3, uint param_4);
extern "C" undefined8 sub_main_0013EB2C(uint *param_1,undefined4 param_2,uint param_3,uint param_4, undefined4 param_5);
extern int data_0010C614[];
extern int data_0010C5B8;
extern int data_0010C5BC;
extern int data_0010C5C0;
extern int data_0010C5C4;
extern "C" void sub_main_0010C4C8(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uStack_18;
  
  piVar1 = data_0010C614;
  if (*data_0010C614 != 0) {
    sub_main_0011F074((u32)( 0x69665F70),0x32,(u32)( 0x70635F62));
  }
  *piVar1 = (int)param_1;
  *param_1 = data_0010C5B8;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  armintr_svc40();
  uStack_18 = sub_main_00131A88(param_1 + 4,0,data_0010C5BC,3);
  uVar3 = sub_main_0013EB2C((uint *)(&uStack_18),(int)((ulonglong)uStack_18 >> 0x20),data_0010C5C0,
                            data_0010C5C4,0x12);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  iVar2 = sub_main_0010F8D0(param_1 + 0x12);
  *(undefined1 *)(iVar2 + 0x40c) = 0;
  *(undefined1 *)(iVar2 + 0x40d) = 0x12;
  *(undefined4 *)(iVar2 + 0x410) = 0;
  *(undefined4 *)(iVar2 + 0x414) = 0;
  *(undefined4 *)(iVar2 + 0x418) = 0;
  *(undefined4 *)(iVar2 + 0x41c) = 0;
  *(undefined4 *)(iVar2 + 0x420) = 0;
  *(undefined4 *)(iVar2 + 0x424) = 0;
  *(undefined4 *)(iVar2 + 0x428) = 0;
  *(undefined4 *)(iVar2 + 0x42c) = 0;
  *(undefined4 *)(iVar2 + 0x430) = 0;
  *(undefined4 *)(iVar2 + 0x434) = 0;
  *(undefined4 *)(iVar2 + 0x438) = 0;
  *(undefined4 *)(iVar2 + 0x43c) = 0;
  *(undefined4 *)(iVar2 + 0x440) = 0;
  *(undefined4 *)(iVar2 + 0x444) = 0;
  *(undefined4 *)(iVar2 + 0x448) = 0;
  *(undefined4 *)(iVar2 + 0x44c) = 0;
  *(undefined4 *)(iVar2 + 0x450) = 0;
  *(undefined4 *)(iVar2 + 0x454) = 0;
  *(undefined4 *)(iVar2 + 0x458) = 0;
  *(undefined4 *)(iVar2 + 0x45c) = 0;
  *(undefined4 *)(iVar2 + 0x460) = 0;
  *(undefined4 *)(iVar2 + 0x464) = 0;
  *(undefined4 *)(iVar2 + 0x468) = 0;
  *(undefined4 *)(iVar2 + 0x46c) = 0;
  *(undefined4 *)(iVar2 + 0x470) = 0;
  *(undefined4 *)(iVar2 + 0x474) = 0;
  *(undefined4 *)(iVar2 + 0x478) = 0;
  *(undefined4 *)(iVar2 + 0x47c) = 0;
  *(undefined4 *)(iVar2 + 0x480) = 0;
  *(undefined4 *)(iVar2 + 0x484) = 0;
  *(undefined4 *)(iVar2 + 0x488) = 0;
  *(undefined4 *)(iVar2 + 0x48c) = 0;
  *(undefined4 *)(iVar2 + 0x490) = 0;
  *(undefined4 *)(iVar2 + 0x494) = 0;
  return;
}

