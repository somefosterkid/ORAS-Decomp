//! 0x0042A688 sub_main_0042A688
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001788F4(...);
extern "C" int * sub_main_002038AC(...);
extern "C" uint sub_main_004B130C(...);
extern int data_005A5914;
extern int data_0060EF50;
#include "Unk_main_vtable_005D79E8.h"
extern "C" uint sub_main_0016037C(...);
extern "C" void sub_main_0016F8D0(...);
extern "C" Unk_main_vtable_005D79E8 * sub_main_0017E28C(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern int data_001789E4;
extern int data_001789E8;
extern u32 * data_0042A71C;
extern undefined4 data_005A59F4;
extern undefined4 data_0042A728;
extern int data_00178A64;
extern int data_00178A68;
extern u32 * data_0042A390;
extern int data_0042A394;
extern undefined4 data_0042A398;
extern undefined4 data_0042A39C;
//! 0x0042A688 sub_main_0042A688
extern "C" void sub_main_0042A688(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[5] == 0) {
    sub_main_001788F4(&data_005A59F4,0xdc, 0xA0010004,0);
    iVar3 = 0;
  }
  else {
    piVar1 = (int *)sub_main_002038AC(param_1[5]);
    iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,data_0060EF50);
    if (iVar2 == 0) {
      u16 k47 = 0xe001000c;
      sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_005A5914,(Unk_main_vtable_005D66D0 *)0xe3,
                        (Unk_main_vtable_005D66D0 *)k47,(Unk_main_vtable_005DAC48 *)0x0);
      return;
    }
    iVar2 = param_1[5];
  }
  if (iVar2 == 0) {
    return;
  }
  sub_main_004B130C();
                    /* WARNING: Could not recover jumptable at 0x0042a350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc))(param_1);
  return;
}

