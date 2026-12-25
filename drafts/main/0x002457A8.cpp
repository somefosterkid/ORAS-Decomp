//@flags: O2
//! 0x002457A8 sub_main_002457A8
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00216AA8(...);
extern "C" void sub_main_00217158(...);
extern "C" void sub_main_00243068(Unk_main_vtable_005DAC48 *, int);
extern "C" int sub_main_003031FE(...);
extern int data_005988E4;
extern int data_0060EF28;
extern int data_0060F008;
extern int data_006698E0;
//! 0x002457A8 sub_main_002457A8
extern "C" void sub_main_002457A8(undefined4 *param_1,Unk_main_vtable_005DAC48 *param_2,int *param_3)
{
  Unk_main_vtable_005DAC48* param_2_c32;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*param_3 + 8))(param_3);
  iVar1 = data_005988E4;
  param_2_c32 = param_2;
  if (iVar2 == 2 || iVar2 == 3) {
    uVar3 = *(undefined4 *)(data_005988E4 + 0x3c);
    *param_1 = *(undefined4 *)(data_005988E4 + 0x38);
    param_1[1] = uVar3;
  }
  else {
    if (iVar2 == 6) {
      sub_main_00243068(param_2,(int)param_3);
      if (((*(uint *)(data_0060EF28 + 0xe0) & 1) == 0) &&
         (iVar2 = sub_main_003031FE(&data_0060F008), iVar2 != 0)) {
        sub_main_00216AA8(&data_006698E0);
      }
      sub_main_00217158(param_2_c32,&data_006698E0,*(undefined4 *)(iVar1 + 0x68),
                        *(undefined4 *)(iVar1 + 0x6c));
      uVar3 = *(undefined4 *)(iVar1 + 0x38);
      uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    
    *param_1 = uVar3;
    param_1[1] = uVar4;
  } else {
      uVar3 = *(undefined4 *)(data_005988E4 + 0x98);
      uVar4 = *(undefined4 *)(data_005988E4 + 0x9c);
    
    *param_1 = uVar3;
    param_1[1] = uVar4;
  }}
  return;
}

