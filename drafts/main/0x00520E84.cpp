//@flags: O2
//! 0x00520E84 sub_main_00520E84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D02F8(u8 *, int, int, int, int, int * *);
extern "C" int * sub_main_001D1DD8(...);
extern int data_005BBDB4;
extern "C" int sub_main_00520E84(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,int *param_6)
{
  int param_2_c = param_2;
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  int *piStack_38;
  u8 *iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  bVar1 = false;
  iStack_34 = param_1;
  iStack_30 = param_2_c;
  uStack_2c = param_3;
  uStack_28 = param_4;
  sub_main_001D1DD8(9,0x1a,data_005BBDB4,0x2c);
  piVar5 = (int *)(param_1 + param_2_c * 8 + 8);
  sub_main_001D1DD8(10,0x1a,data_005BBDB4,0x31);
  iVar2 = *piVar5;
  if (iVar2 == 0) {
    iVar2 = 0;
    iVar4 = *((u32 *)&data_005BBDB4);
    while (iVar4 != 0) {
      if (((u32 *)&data_005BBDB4)[iVar2] == param_2_c) {
        bVar1 = true;
        break;
      }
      iVar2 = iVar2 + 1;
      iVar4 = ((u32 *)&data_005BBDB4)[iVar2];
    }
    piStack_38 = (int *)0x0;
    iVar2 = sub_main_001D02F8(param_1,param_2_c,uStack_2c,uStack_28,param_5,&piStack_38);
    sub_main_001D1DD8(9,0x1a,data_005BBDB4,0x5b);
    bVar6 = *piVar5 == 0;
    if (!bVar6) {
      iVar2 = 0;
    }
    if ((bVar6 && iVar2 == 0) && (*piVar5 = (int)piStack_38, bVar1)) {
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
    }
    piVar3 = (int *)sub_main_001D1DD8(10,0x1a,data_005BBDB4,0x6e);
    if (!bVar6) {
      piVar3 = piStack_38;
    }
    if (!bVar6 && piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  *param_6 = *piVar5;
  return 0;
}

