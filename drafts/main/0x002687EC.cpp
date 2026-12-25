//@flags: fpreg
//! 0x002687EC sub_main_002687EC
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA7B0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0018BB28(int, int);
extern "C" void sub_main_0018BBB8(...);
extern "C" int sub_main_0018BF44(void);
extern "C" void sub_main_0026119C(int, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00268364(void);
extern "C" void sub_main_0026C400(void);
extern "C" int sub_main_0027D4F8(int, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_002A38FC(Unk_main_vtable_005D50E0 *);
extern int data_006124E0;
extern "C" char sub_main_002687EC(void)
{
  char cVar1;
  int xo_r0;
  int iVar2;
  int iVar3;
  int *piVar4;
  Unk_main_vtable_005D50E0 *pUVar5;
  undefined4 uVar6;
  Unk_main_vtable_005D66D0 *xo_r1;
  Unk_main_vtable_005D66D0 *xo_r2;
  Unk_main_vtable_005D66D0 *xo_r2_00;
  Unk_main_vtable_005D66D0 *xo_r2_01;
  Unk_main_vtable_005D66D0 *pUVar7;
  undefined4 xo_r3;
  undefined4 ua_r4;
  bool bVar8;
  undefined8 uVar9;
  
  sub_main_00268364();
  iVar2 = sub_main_0018BF44();
  bVar8 = iVar2 != 0;
  iVar3 = 0;
  if (bVar8) {
    iVar3 = *(int *)(iVar2 + 0xa0);
  }
  if (bVar8 && iVar3 != 0) {
    cVar1 = *(char *)(xo_r0 + 0x11);
  }
  else {
    cVar1 = '\0';
  }
  if ((bVar8 && iVar3 != 0) && cVar1 != '\0') {
    iVar3 = sub_main_0018BF44();
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xa0);
    }
    sub_main_0027D4F8(iVar3 + 0xa4,(Unk_main_vtable_005D66D0 *)0x9,xo_r2);
    iVar3 = sub_main_0018BF44();
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = *(int **)(iVar3 + 0xa0);
    }
    iVar3 = (**(code **)(*piVar4 + 0x14))
                      (piVar4,*(undefined2 *)(xo_r0 + 0x14),*(code **)(*piVar4 + 0x14),
                       xo_r3);
    cVar1 = '\0';
    if (iVar3 != 0) {
      iVar3 = sub_main_0018BF44();
      sub_main_0026119C(*(int *)(iVar3 + 0xd0),xo_r1,xo_r2_00);
      iVar3 = sub_main_0018BF44();
      *(undefined1 *)(*(int *)(iVar3 + 0xd0) + 0xe0) = 0;
      *(undefined1 *)(xo_r0 + 0x11) = 0;
      if (*(char *)(xo_r0 + 0x28) != '\0') {
        sub_main_0026C400();
        *(undefined1 *)(xo_r0 + 0x28) = 0;
      }
      iVar3 = sub_main_0018BF44();
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(iVar3 + 0xa0);
      }
      uVar9 = (**(code **)(*piVar4 + 0x2c))(piVar4);
      pUVar7 = xo_r2_01;
      sub_main_0018BBB8((Unk_main_vtable_005DA7B0 *)uVar9,
                        (Unk_main_vtable_005D66D0 *)((ulonglong)uVar9 >> 0x20),pUVar7);
      iVar3 = sub_main_0018BF44();
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(iVar3 + 0xa0);
      }
      pUVar5 = (Unk_main_vtable_005D50E0 *)(**(code **)(*piVar4 + 0x28))(piVar4);
      sub_main_002A38FC(pUVar5);
      iVar3 = sub_main_0018BF44();
      *(undefined1 *)(*(int *)(iVar3 + 0xd0) + 0x11a) = 0;
      if (data_006124E0 != '\0') {
        iVar3 = sub_main_0018BF44();
        if (iVar3 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = *(int **)(iVar3 + 0xa0);
        }
        uVar6 = (**(code **)(*piVar4 + 0x2c))(piVar4);
        sub_main_0018BB28(uVar6,0);
      }
      cVar1 = '\x01';
    }
  }
  return cVar1;
}

