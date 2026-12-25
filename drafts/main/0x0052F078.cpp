//! 0x0052F078 sub_main_0052F078
// twin of 0x0052EE74 sub_main_0052EE74 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_00217F3C(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5);
extern "C" int sub_main_0056DEEC(int param_1,byte *param_2);
extern int data_006699D4;
extern "C" void sub_main_0052F078(s32 unused2, s32 unused1, s32 unused, undefined4 param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  int iVar2;
  int iVar2_c;
  int *piVar3;
  int iVar4;
  undefined1 auStack_1c [4];
  
  int* p_data_006699D413 = &data_006699D4;
  
  int* p_data_006699D447 = &(*p_data_006699D413);
  
  int* p_data_006699D45 = &(*p_data_006699D447);
  
  iVar4 = (*p_data_006699D45);
  uVar1 = *(uint *)(param_2 + 0x58) >> 0x16;
  iVar2 = sub_main_00171F48();
  iVar2_c = iVar2;
  if (!(iVar2_c != 0)) {
    piVar3 = (int *)(iVar4 + 0xc);
  } else {
    piVar3 = (int *)(*(int *)(iVar4 + 4) + iVar2_c * 4);
  }
  if (!(uVar1 < *(uint *)*piVar3)) {
    iVar4 = 0;
  } else {
    iVar4 = *(int *)(((uint *)*piVar3)[1] + uVar1 * 4);
  }
  auStack_1c[0] = 1;
  iVar4 = sub_main_0056DEEC(iVar4 + 0x10,auStack_1c);
  sub_main_00217F3C(*(undefined4 *)(iVar4 + 0x14),param_2,param_2 + 0x80,1,param_3);
  return;
}