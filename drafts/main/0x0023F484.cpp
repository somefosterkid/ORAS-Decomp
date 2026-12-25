//! 0x0023F484 sub_main_0023F484
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0023F520(Unk_main_vtable_005D50E0 *, int, undefined *);
extern int data_006124E0;
extern int data_006124F4;
extern "C" void sub_main_0023F484(Unk_main_vtable_005D50E0 *param_1,undefined4 param_2, Unk_main_vtable_005D66D0 *param_3,Unk_main_vtable_005DAC48 *param_4)
{
  int iVar1;
  Unk_main_vtable_005D66D0 *pUVar2;
  undefined4 xo_r1;
  undefined *xo_r2;
  int iVar3;
  
  pUVar2 = (Unk_main_vtable_005D66D0 *)(uint)data_006124F4;
  if (pUVar2 == (Unk_main_vtable_005D66D0 *)0x0) {
    sub_main_0023F520(param_1,0,(undefined *)param_3);
    return;
  }
  iVar3 = 0;
  if (data_006124E0 == 0) {
    iVar1 = sub_main_0017F058(0,pUVar2,param_3);
    if (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 0xc);
    }
    iVar3 = iVar3 + 0x58;
  }
  else {
    iVar1 = sub_main_0017F058((uint)data_006124E0,pUVar2,param_3);
    if (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 0xc);
    }
    iVar3 = iVar3 + 0x88;
  }
  sub_main_0017E9BC(iVar3);
  sub_main_0023F520(param_1,xo_r1,xo_r2);
  sub_main_0017EA10(iVar3);
  return;
}

