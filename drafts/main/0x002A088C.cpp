//! 0x002A088C sub_main_002A088C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00146664(void);
extern "C" void sub_main_00160294(...);
extern "C" int *sub_main_0017F058(int, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
extern int data_006124E0;
extern "C" void sub_main_002A088C(void)
{
  undefined4 xo_r0;
  int *piVar1;
  undefined4 xo_r0_00;
  int iVar2; int *iVar2_p;
  Unk_main_vtable_005D66D0 *xo_r1;
  uint uVar3;
  Unk_main_vtable_005D66D0 *xo_r1_00;
  Unk_main_vtable_005D66D0 *xo_r2;
  Unk_main_vtable_005D66D0 *xo_r2_00;
  uint *puVar4;
  bool bVar5;
  
  sub_main_00160294(0x66abe0);
  piVar1 = (int *)sub_main_0017F058(xo_r0,xo_r1,xo_r2);
  puVar4 = (uint *)(piVar1 + 1);
  do {
    uVar3 = *puVar4 - 1;
    bVar5 = (bool)((void)(puVar4), 1);
  } while (!bVar5);
  *puVar4 = uVar3;
  bVar5 = uVar3 == 0;
  if (bVar5) {
    uVar3 = (uint)*(byte *)(piVar1 + 2);
  }
  if (bVar5 && uVar3 == 0) {
    *(undefined1 *)(piVar1 + 2) = 1;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  sub_main_00146664();
  iVar2_p = sub_main_0017F058(xo_r0_00,xo_r1_00,xo_r2_00);
  if (iVar2_p == 0) {
    data_006124E0 = 0;
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66abe0);
  return;
}

