//@flags: fpregO2
//! 0x002044B8 sub_main_002044B8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005D8990.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_0027B8A0(int, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0027B9AC(...);
extern "C" int sub_main_00290E18(...);
extern "C" Unk_main_vtable_005DAC48 *sub_main_00298FF4(int *);
extern int data_00790061;
extern int data_00690053;
extern int data_002045CC;
extern int data_002045F8[];
extern int data_005D9E2C;
extern "C" undefined4 sub_main_002044B8(u8 *param_1,Unk_main_vtable_005DAC48 *param_2,Unk_main_vtable_005DA7C0 *param_3)
{
  Unk_main_vtable_005D8990 *xo_r0;
  int *xo_r0_00;
  Unk_main_vtable_005DAC48 *pUVar1;
  Unk_main_vtable_005D66D0 *xo_r1;
  uint uVar2;
  Unk_main_vtable_005D66D0 *xo_r2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = sub_main_0018490C(0x78);
  if (iVar5 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    sub_main_0027B9AC(xo_r0,2,&data_00790061,(Unk_main_vtable_005DA7C0 *)param_2);
    *xo_r0_00 = (int)&data_00690053;
    piVar4 = xo_r0_00;
  }
  iVar5 = *(int *)(param_1 + 8);
  pUVar1 = (Unk_main_vtable_005DAC48 *)sub_main_00298FF4(piVar4);
  iVar5 = sub_main_00290E18(*(Unk_main_vtable_005DAC48 **)(iVar5 + 0x40),pUVar1,
                            (Unk_main_vtable_005D79E8 *)(param_3 + 1),
                            (Unk_main_vtable_005DA7C0 *)param_3->unk_8,
                            (Unk_main_vtable_005D66D0 *)param_3->unk_10,
                            (Unk_main_vtable_005D66D0 *)(param_3->unk_10 + 8),
                            (Unk_main_vtable_005D66D0 *)(param_3->unk_10 + 0xc),
                            (Unk_main_vtable_005D66D0 *)&param_3[1].m_4);
  if (iVar5 == 0) {
    puVar3 = (uint *)(piVar4 + 1);
    do {
      uVar2 = *puVar3 - 1;
      bVar6 = (bool)((void)(puVar3), 1);
    } while (!bVar6);
    *puVar3 = uVar2;
    bVar6 = uVar2 == 0;
    if (bVar6) {
      uVar2 = (uint)*(byte *)(piVar4 + 2);
    }
    if (!bVar6 || uVar2 != 0) {
      return 0;
    }
  }
  else {
    iVar5 = sub_main_0027B8A0((int)piVar4,xo_r1,xo_r2);
    if (iVar5 != 0) {
      return 1;
    }
    puVar3 = (uint *)(piVar4 + 1);
    do {
      uVar2 = *puVar3 - 1;
      bVar6 = (bool)((void)(puVar3), 1);
    } while (!bVar6);
    *puVar3 = uVar2;
    bVar6 = uVar2 == 0;
    if (bVar6) {
      uVar2 = (uint)*(byte *)(piVar4 + 2);
    }
    if (!bVar6 || uVar2 != 0) {
      return 0;
    }
  }
  *(undefined1 *)(piVar4 + 2) = 1;
  (**(code **)(*piVar4 + 4))(piVar4);
  return 0;
}

