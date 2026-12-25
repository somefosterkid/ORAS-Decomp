//! 0x00112B48 sub_main_00112B48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int *data_005F45BC;
extern "C" int * sub_main_0011CA2C(...);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" int sub_main_001235A8(...);
extern "C" int sub_main_00128E4C(...);
extern "C" int sub_main_0012BAFC(int *param_1,int param_2);
extern "C" void sub_main_00112B48(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  u8 iVar3;
  int *piVar4;
  int iVar5;
  
  piVar1 = data_005F45BC;
  if (*data_005F45BC == 0) {
    uVar2 = (**(code **)(*param_1 + 0x34))(param_1);
    iVar3 = sub_main_001235A8(0x78,uVar2);
    piVar4 = (int *)0x0;
    if (iVar3 != 0) {
      piVar4 = (int *)sub_main_0011CA2C(iVar3,uVar2,0xd,1);
    }
    iVar3 = ((int)0x7540);
    iVar5 = sub_main_0012BAFC(param_1,((int)0x7540));
    *piVar1 = iVar5;
    iVar5 = sub_main_00128E4C(piVar4,0x218,iVar5);
    if (iVar5 != iVar3) {
      sub_main_0011F074(0, 0, 0);
    }
    if (piVar4 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00112c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar4 + 4))(piVar4);
      return;
    }
  }
  return;
}

