//@flags: fpreg
//! 0x0027837C sub_main_0027837C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017F058(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_002A30D4(...);
extern "C" void sub_main_002B05BC(...);
extern undefined4 data_00278468[];
extern u8 data_0027846C[];
extern undefined4 data_00278470[];
extern "C" undefined4 * sub_main_0027837C(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4, undefined8 param_5)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)sub_main_002A30D4();
  puVar1[0x4a] = 0;
  puVar1[0x4b] = 0;
  puVar1[0x50] = 0;
  puVar1[0x51] = 0;
  *(undefined4 * *)puVar1 = data_00278468;
  if ((param_4 & 0x40) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    if (*(code **)(data_0027846C + 0x74) == (code *)0x0) {
      puVar2 = (undefined4 *)sub_main_00184910(0x28);
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(data_0027846C + 0x74))();
    }
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 * *)puVar2 = data_00278470;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      puVar2[1] = 0;
      uVar3 = sub_main_0017F058();
      puVar2[8] = uVar3;
    }
  }
  sub_main_002B05BC(puVar1,param_2,param_3,param_4,(int)param_5,(int)((ulonglong)param_5 >> 0x20),
                    puVar2);
  return puVar1;
}

