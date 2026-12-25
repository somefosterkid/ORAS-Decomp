//@flags: thumbOs
//! 0x001036A4 sub_main_001036A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FF220(int);
extern "C" int sub_main_002FF280(...);
extern "C" int sub_main_00300B68(int, int, int);
extern "C" int sub_main_00300B84(...);
extern "C" int sub_main_00300B98(...);
extern int data_00102011;
extern "C" int * sub_main_001036A4(int *param_1,int *param_2,int param_3,int param_4)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  if (param_2[1] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = sub_main_00300B84(4,param_2[1], 0xB5101D00,&data_00102011);
  }
  *param_1 = iVar1;
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  while (bVar5 = iVar1 != 0, iVar1 = iVar1 + -1, bVar5) {
    sub_main_00300B98(*param_1 + iVar1 * 4,*param_2 + iVar1 * 4);
  }
  piVar4 = param_1 + 2;
  if (param_2[3] != 0) {
    iVar1 = sub_main_002FF280(param_2[3] << 2);
  } else {
    iVar1 = 0;
  }
  *piVar4 = iVar1;
  iVar1 = param_2[3];
  param_1[3] = iVar1;
  while (bVar5 = iVar1 != 0, iVar1 = iVar1 + -1, bVar5) {
    *(undefined4 *)(*piVar4 + iVar1 * 4) = *(undefined4 *)(param_2[2] + iVar1 * 4);
  }
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = 0;
  param_1[7] = param_4;
  if (param_3 != 0) {
    iVar1 = sub_main_002FF220(param_3);
    uVar2 = sub_main_002FF280();
    iVar1 = sub_main_00300B68(uVar2,param_3,iVar1 + 1);
    param_1[6] = iVar1;
  }
  iVar1 = param_1[3];
  while (bVar5 = iVar1 != 0, iVar1 = iVar1 + -1, bVar5) {
    iVar3 = *(int *)(*piVar4 + iVar1 * 4);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    }
  }
  return param_1;
}

