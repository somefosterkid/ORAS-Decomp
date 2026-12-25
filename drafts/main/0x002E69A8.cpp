//! 0x002E69A8 sub_main_002E69A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_001496B4(void);
extern "C" int sub_main_0015F2BC(void);
extern "C" void sub_main_00160294(...);
extern "C" undefined4 sub_main_002E6D8C(int, int, int, int, int);
extern undefined4 data_00617118;
extern u8 data_002E6A50[];
extern undefined4 data_002E6A54;
extern undefined4 data_002E6A58;
extern undefined4 data_002E6A5C;
extern undefined4 data_002E6A60;
extern "C" undefined4 sub_main_002E69A8(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)
{
  undefined4 param_4_c = param_4;
  int param_3_c = param_3;
  int *param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = ((undefined4)0xE59F0064);
  sub_main_00160294(data_00617118);
  iVar1 = *(int *)(data_002E6A50 + 4);
  _ZN2nn3nex14RecursiveMutex6UnlockEv(uVar2);
  if ((((iVar1 != 0) || (iVar1 = sub_main_001496B4(), uVar2 = data_002E6A54, iVar1 != 0)) &&
      (iVar1 = sub_main_0015F2BC(), uVar2 = ((undefined4)0x13A08001), iVar1 != 0)) &&
     ((uVar2 = ((undefined4)0x3A08000), param_1_c != (int *)0x0 && param_3_c != 0 &&
      (uVar2 = ((undefined4)0xE1A00004), *param_1_c != 0)))) {
    uVar2 = sub_main_002E6D8C(*param_1_c,param_2,param_3_c,param_4_c,param_5);
  }
  return uVar2;
}

