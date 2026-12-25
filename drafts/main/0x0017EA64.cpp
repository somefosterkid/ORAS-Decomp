//! 0x0017EA64 sub_main_0017EA64
#include "types.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int sub_main_00161408(Unk_main_vtable_005DA894 *);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" undefined4 *sub_main_0018B1A0(Unk_main_vtable_005D6184 *, Unk_main_vtable_005D66D0 *);
extern int data_005D7158;
extern int data_005D812C;
extern int data_005DA704;
extern int data_006124E6;
extern int data_00612644;
extern undefined4 *data_00612648;
extern "C" void sub_main_0017EA64(void)
{
  bool bVar1;
  undefined4 *xo_r0;
  undefined4 *puVar2;
  Unk_main_vtable_005DA894 *xo_r0_00;
  int iVar3;
  int *piVar4;
  
  sub_main_0017E9BC(0x66c87c);
  if (data_00612644 != 0) {
    piVar4 = (int *)(data_00612644 + 4);
    do {
      bVar1 = (bool)((void)(piVar4), 1);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    iVar3 = data_00612644;
  } else {
    _Z12sub_00184910j(0x48);
    puVar2 = (undefined4 *)0x0;
    if (xo_r0 != (undefined4 *)0x0) {
      *(int * *)xo_r0 = &data_005D7158;
      ((int * *)xo_r0)[1] = &data_005DA704;
      xo_r0[2] = 0;
      xo_r0[3] = 0;
      xo_r0[4] = 0;
      xo_r0[5] = 0;
      puVar2 = sub_main_0018B1A0((Unk_main_vtable_005D6184 *)(xo_r0 + 6),
                                 (Unk_main_vtable_005D66D0 *)0x1);
      *(int * *)puVar2 = &data_005D812C;
      *(undefined1 *)(puVar2 + 0xb) = 2;
      puVar2 = puVar2 + -6;
      data_006124E6 = 1;
    }
    data_00612648 = puVar2;
    _Z12sub_00184910j(0x240);
    iVar3 = 0;
    if (xo_r0_00 != (Unk_main_vtable_005DA894 *)0x0) {
      iVar3 = sub_main_00161408(xo_r0_00);
    }
  }
  data_00612644 = iVar3;
  sub_main_0017EA10(0x66c87c);
  return;
}

