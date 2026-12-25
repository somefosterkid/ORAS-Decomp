//! 0x0023473C sub_main_0023473C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_0018490C(...);
extern "C" void sub_main_00233FB4(...);
extern "C" int * sub_main_0026F464(...);
extern "C" int * sub_main_004AC738(...);
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_main_vtable_005DAC48.h"
extern u8 data_00598E78[];
extern int data_00598E00;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" undefined4 sub_main_0025776C(...);
extern int data_0059A03C;
extern "C" int * sub_main_0023473C(undefined4 param_1,u8 *param_2,undefined4 param_3,uint param_4)
{
  int *piVar1;
  int iVar2;
  Unk_main_vtable_005D66D0 *pUVar3;
  uint uStack_18;
  
  uStack_18 = *(uint *)(param_2 + 0x58);
  if ((uStack_18 & 0x3fffff) == 0) {
    uStack_18 = param_4;
    sub_main_001788F4(((int)data_00598E78),0xd8,((int)0xA000001D),0);
    uStack_18 = 0;
  }
  piVar1 = (int *)sub_main_004AC738(param_1,&uStack_18);
  if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1), iVar2 != 0)) {
    pUVar3 = (Unk_main_vtable_005D66D0 *)0x88;
    sub_main_0018490C();
    if (pUVar3 == (Unk_main_vtable_005D66D0 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = sub_main_0026F464(pUVar3,param_2);
    }
    sub_main_00233FB4(param_1,piVar1);
  }
  return piVar1;
}

