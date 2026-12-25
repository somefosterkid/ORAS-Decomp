//! 0x002E62FC sub_main_002E62FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_001496B4(void);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_002E618C(void);
extern "C" undefined4 sub_main_002E6B54(int, int, undefined4 *, int);
extern u8 data_00617118[];
extern u8 data_0066E324[];
extern "C" undefined4 sub_main_002E62FC(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_2_c = param_2;
  undefined4 uVar1;
  undefined4 uVar1_c;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  
  uVar3 = ((undefined4)0xE3500000);
  uStack_18 = param_4;
  sub_main_00160294(((undefined4)0xE3500000));
  uStack_18 = param_4;
  iVar2 = *(int *)(((int)data_00617118) + 4);
  _ZN2nn3nex14RecursiveMutex6UnlockEv(uVar3);
  if ((((iVar2 != 0) || (iVar2 = sub_main_001496B4(), uVar3 = ((undefined4)0xE1A00004), iVar2 != 0)) &&
      (uVar1 = ((undefined4)0xE8BD8070), uVar3 = ((undefined4)0xEBF9E8DE), param_1 != (int *)0x0)) &&
     (uVar3 = ((undefined4)0xE3A00000), *param_1 != 0)) {
    sub_main_00160294(((undefined4)0xE8BD8070));
uVar1_c = uVar1;
    iVar2 = sub_main_002E618C();
    uVar3 = ((undefined4)0xE320F000);
    if (iVar2 == 0) {
      uStack_18 = 0;
      uVar3 = sub_main_002E6B54(*param_1,param_2_c,&uStack_18,1);
      _ZN2nn3nex14RecursiveMutex6UnlockEv(uVar1_c);
      return uVar3;
    }
    _ZN2nn3nex14RecursiveMutex6UnlockEv(uVar1);
  }
  return uVar3;
}

