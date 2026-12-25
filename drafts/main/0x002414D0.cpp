//! 0x002414D0 sub_main_002414D0
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(u8 *);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" undefined4 sub_main_00173520(int);
extern "C" void sub_main_001887F8(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern "C" uint sub_main_00190004(int);
extern int data_006124E4;
extern int data_00612534;
extern "C" void sub_main_002414D0(u8 *param_1)
{
  char cVar1;
  bool bVar2;
  int xo_r0;
  int xo_r0_00;
  Unk_main_vtable_005DEBD8 *pUVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  cVar1 = *(char *)(param_1 + 0x46c);
  do {
    if (cVar1 != '\0') {
      return;
    }
    { u8 *sb0 = param_1 + 0x43C; if (*(char *)(sb0 + 0x2C) == '\x02') {
      bVar2 = true;
LAB_00241334:
      if (bVar2) {
LAB_0024133c:
        if (data_006124E4 == '\0') {
          sub_main_00160294(param_1 + 0x444);
        }
      }
    }
    else {
      if (*(char *)(sb0 + 0x2C) != '\x01') {
        bVar2 = false;
        goto LAB_00241334;
      }
      if ((*(uint *)(sb0 + 0x28) != 0) && ((*(uint *)(sb0 + 0x28) & ~data_00612534) == 0))
      goto LAB_0024133c;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      sub_main_00173520(2);
      if (xo_r0 == 0) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0x18;
      }
      sub_main_00173520(*(undefined4 *)(param_1 + 0x38));
      iVar4 = *(int *)(param_1 + xo_r0_00 * 4 + 0x3c);
      *(uint *)(iVar4 + 0x14) = uVar5;
      puVar6 = (undefined4 *)**(undefined4 **)(iVar4 + 0xc);
      sub_main_00190004(uVar5);
      pUVar3 = (Unk_main_vtable_005DEBD8 *)*puVar6;
      armintr_svc12();
      if ((int)pUVar3 < 0) {
        sub_main_0016037C(pUVar3);
      }
      sub_main_001887F8((Unk_main_vtable_005DAE24 *)0xf4240,(Unk_main_vtable_005D66D0 *)0x0);
    }
    if (*(char *)(sb0 + 0x2C) == '\x02') {
      bVar2 = true;
LAB_00241410:
      if (bVar2) {
LAB_00241418:
        if (data_006124E4 == '\0') {
          _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 0x444);
        }
      }
    }
    else {
      if (*(char *)(sb0 + 0x2C) != '\x01') {
        bVar2 = false;
        goto LAB_00241410;
      }
      if ((*(uint *)(sb0 + 0x28) != 0) && ((*(uint *)(sb0 + 0x28) & ~data_00612534) == 0))
      goto LAB_00241418;
    }
    cVar1 = *(char *)(sb0 + 0x30); }
  } while( true );
}

