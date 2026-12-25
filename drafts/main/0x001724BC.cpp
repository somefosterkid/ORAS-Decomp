//! 0x001724BC sub_main_001724BC
#include "types.h"
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00171F48(void);
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 *sub_main_00178D7C(Unk_main_vtable_005DA894 *, int);
extern "C" undefined4 sub_main_001792BC(int, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DAC48 *);
extern "C" int sub_main_0018490C(u32 size);
extern int data_005AB5A8;
extern int data_005D8F60;
extern u32 * data_0066ABBC;
extern "C" undefined4 * sub_main_001724BC(Unk_main_vtable_005DA894 *param_1,Unk_main_vtable_005DAC48 *param_2)
{
  undefined4 *puVar1;
  Unk_main_vtable_005DA894 *xo_r0;
  uint uVar2;
  int iVar3;
  int iVar4;
  Unk_main_vtable_005DAC48 *pUVar5;
  
  puVar1 = sub_main_00178D7C(param_1,1);
  *(int * *)puVar1 = &data_005D8F60;
  if (param_2 == (Unk_main_vtable_005DAC48 *)0x0) {
    return puVar1;
  }
  *(short *)(puVar1 + 8) = (short)param_2;
  sub_main_0018490C(0x44);
  if (xo_r0 == (Unk_main_vtable_005DA894 *)0x0) {
    pUVar5 = (Unk_main_vtable_005DAC48 *)0x0;
  }
  else {
    pUVar5 = (Unk_main_vtable_005DAC48 *)
             sub_main_001724BC(xo_r0,(Unk_main_vtable_005DAC48 *)0x0);
  }
  uVar2 = sub_main_00171F48();
  if (uVar2 == 0) {
    iVar3 = 0x66ab7c;
LAB_001725e4:
    iVar4 = *(int *)(iVar3 + 0x34);
    iVar3 = 0;
    if (iVar4 == 0) goto LAB_001725cc;
  }
  else {
    if (uVar2 < (uint)(data_0066ABBC[1] - *data_0066ABBC >> 2)) {
      iVar3 = *(int *)(*data_0066ABBC + uVar2 * 4);
      goto LAB_001725e4;
    }
    sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_005AB5A8,(Unk_main_vtable_005DAC48 *)0x49,
                      (Unk_main_vtable_005DAC48 *)0xe0000003,(Unk_main_vtable_005DAC48 *)0x0);
    iVar4 = -1;
  }
  iVar3 = *(int *)(iVar4 + 0xc);
LAB_001725cc:
  sub_main_001792BC(*(int *)(iVar3 + 0xc),param_2,pUVar5);
  return puVar1;
}

