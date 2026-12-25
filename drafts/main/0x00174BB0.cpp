//! 0x00174BB0 sub_main_00174BB0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001769FC(...);
extern "C" void sub_main_0017CD30(int *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48 *, int, int);
extern "C" undefined4 sub_main_00174BB0(int *param_1,Unk_main_vtable_005DF63C *param_2,Unk_main_vtable_005DAC48 *param_3, Unk_main_vtable_005D66D0 *param_4,undefined8 param_5, Unk_main_vtable_005D66D0 *param_6,undefined4 param_7)
{
  int iVar1;
  int *piVar2;
  undefined4 xo_r0;
  undefined4 xo_r0_00;
  undefined4 uVar3;
  int iStack_3c;
  int iStack_38;
  Unk_main_vtable_005DAC48 *pUStack_34;
  
  iStack_3c = -1;
  iStack_38 = -1;
  pUStack_34 = (Unk_main_vtable_005DAC48 *)0x0;
  iVar1 = sub_main_001769FC(param_1[1],param_2,&iStack_3c);
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)param_1[2];
    if ((piVar2 != (int *)0x0) && ((char)piVar2[1] != '\0')) {
      (**(code **)(*piVar2 + 0x30))(piVar2,param_2,&iStack_3c,0);
    }
    if (pUStack_34 == (Unk_main_vtable_005DAC48 *)0x0) {
      if ((iStack_3c != -1) && (iStack_38 != -1)) {
        uVar3 = (**(code **)(*param_1 + 0x10))
                          (param_1,param_3,param_4,iStack_38 + param_1[0x43],iStack_3c);
        return uVar3;
      }
      return 0;
    }
    if (param_6 == (Unk_main_vtable_005D66D0 *)0x0) {
      sub_main_0017CD30(param_1,param_3,(Unk_main_vtable_005DAC48 *)param_4,pUStack_34,param_5,
                        param_7);
      return xo_r0_00;
    }
    sub_main_0017CD30(param_1,param_3,(Unk_main_vtable_005DAC48 *)param_4,
                      (Unk_main_vtable_005DAC48 *)param_6,param_5,param_7);
    uVar3 = xo_r0;
  }
  return uVar3;
}

