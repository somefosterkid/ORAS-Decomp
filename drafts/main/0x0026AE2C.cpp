//! 0x0026AE2C sub_main_0026AE2C
#include "types.h"
#include "main/Unk_main_flow_0018B3F4_A0.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_0066AB78;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_0018B374(...);
extern "C" undefined4 *sub_main_002A4198(undefined4 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_002A658C(...);
extern int data_005D7610;
extern int data_0059A8C4;
extern "C" undefined4 sub_main_0026AE2C(u8 *param_1)
{
  undefined4 uVar1;
  Unk_main_vtable_005D50E0 *pUVar2;
  int iVar3;
  undefined4 *xo_r0;
  undefined4 *puVar4;
  int *piVar5;
  Unk_main_vtable_005D66D0 *xo_r2;
  undefined8 uVar6;
  int *piVar4;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar1 = sub_main_00171F48();
  uVar6 = sub_main_001712AC(&data_0066AB78,1,uVar1);
  if ((int)uVar6 == 0) {
    pUVar2 = (Unk_main_vtable_005D50E0 *)0x0;
  }
  else {
    piVar4 = (int *)0x0;
  }
  sub_main_002A658C(pUVar2,(Unk_main_vtable_005D66D0 *)((ulonglong)uVar6 >> 0x20),xo_r2);
  uVar1 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(&data_0066AB78,1,uVar1);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  iVar3 = (**(code **)(**(int **)(iVar3 + 0xa0) + 0xc))
                    (*(int **)(iVar3 + 0xa0),*(undefined2 *)(param_1 + 0x1c),0,0,1,1);
  if (iVar3 == 0) {
    uVar1 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(&data_0066AB78,1,uVar1);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    iVar3 = (**(code **)(**(int **)(iVar3 + 0xa0) + 0xc))
                      (*(int **)(iVar3 + 0xa0),0,param_1 + 0x1c,0,1,1);
    if (iVar3 == 0) {
      *(undefined2 *)(param_1 + 0x1c) = 0;
      return 0;
    }
  }
  sub_main_0018490C(0xc);
  puVar4 = (undefined4 *)0x0;
  if (xo_r0 != (undefined4 *)0x0) {
    puVar4 = sub_main_002A4198(xo_r0,(Unk_main_vtable_005D66D0 *)0x6);
    *(int * *)puVar4 = &data_005D7610;
    ((u8 * *)puVar4)[2] = param_1;
  }
  *(undefined4 **)(param_1 + 0x14) = puVar4;
  uVar1 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(&data_0066AB78,1,uVar1);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  iVar3 = sub_main_0018B374((Unk_main_flow_0018B3F4_A0 *)(*(int *)(iVar3 + 0xa0) + 0xa4),
                            *(Unk_main_vtable_005DAC48 **)(param_1 + 0x14),
                            (Unk_main_vtable_005D66D0 *)0x1,(Unk_main_vtable_005DAC48 *)0x0);
  piVar5 = *(int **)(param_1 + 0x14);
  if (iVar3 == 0) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(piVar5);
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
  }
  else if (piVar5 != (int *)0x0) {
    return 1;
  }
  return 0;
}

