//! 0x002AA184 sub_main_002AA184
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_main_vtable_005D6F64.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005D961C.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_00238F30(Unk_main_vtable_005DAC48 *, int);
extern "C" int sub_main_004ACA78(undefined1 *);
extern "C" undefined4 *sub_main_0053B058(Unk_main_vtable_005D6F64 *);
extern "C" int sub_main_0053B0D0(Unk_main_vtable_005D961C *, int, int, Unk_main_vtable_005D79E8 *);
extern int data_00598E00;
extern int data_00669A04;
extern int data_00669A2C;
extern byte data_00669A30;
extern int data_00669A3C;
extern int data_00669A40;
extern "C" void sub_main_002AA184(void)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  uint *puVar6;
  int iVar7;
  undefined4 xo_r2;
  Unk_main_vtable_005D79E8 *xo_r3;
  uint uVar8;
  byte bVar9;
  undefined1 auStack_60 [16];
  Unk_main_vtable_005DAC48_Poly *pUStack_50;
  
  iVar3 = sub_main_00171F48();
  if (iVar3 == 0) {
    pcVar4 = (char *)0x669a40;
  }
  else {
    pcVar4 = (char *)(iVar3 + data_00669A3C);
  }
  if (*pcVar4 != '\0') {
    bVar9 = 0;
    iVar3 = sub_main_00171F48();
    if (iVar3 == 0) {
      pbVar5 = (byte *)0x669a30;
    }
    else {
      pbVar5 = (byte *)(iVar3 + data_00669A2C);
    }
    bVar1 = *pbVar5;
    sub_main_0053B058((Unk_main_vtable_005D6F64 *)auStack_60);
    while (pUStack_50 != (Unk_main_vtable_005DAC48_Poly *)0x0) {
      iVar3 = sub_main_004ACA78(auStack_60);
      uVar8 = *(uint *)(iVar3 + 0x58);
      if ((uVar8 & 0x3fffff) == 0) {
        sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_00598E00,(Unk_main_vtable_005D66D0 *)0xd8
                          ,(Unk_main_vtable_005D66D0 *)0xa000001d,(Unk_main_vtable_005DAC48 *)0x0);
        uVar8 = 0;
      }
      iVar3 = sub_main_00171F48();
      if (iVar3 == 0) {
        puVar6 = (uint *)0x669a08;
      }
      else {
        puVar6 = (uint *)(data_00669A04 + iVar3 * 4);
      }
      if ((uVar8 != *puVar6) &&
         ((iVar3 = sub_main_004ACA78(auStack_60), (*(ushort *)(iVar3 + 0x98) & 0xff) == 1 ||
          (iVar3 = sub_main_004ACA78(auStack_60), (*(ushort *)(iVar3 + 0x98) & 0xff) == 3)))) {
        bVar9 = 1;
        break;
      }
      sub_main_00238F30((Unk_main_vtable_005DAC48 *)auStack_60,0);
    }
    if ((bVar1 & ~bVar9) != 0) {
      iVar3 = sub_main_00171F48();
      if (iVar3 == 0) {
        data_00669A40 = 0;
      }
      else {
        *(undefined1 *)(data_00669A3C + iVar3) = 0;
      }
    }
    iVar7 = sub_main_00171F48();
    iVar2 = data_00669A2C;
    iVar3 = 0x669a24;
    if (iVar7 != 0) {
      *(byte *)(data_00669A2C + iVar7) = bVar9;
      iVar3 = iVar2;
      bVar9 = data_00669A30;
    }
    data_00669A30 = bVar9;
    sub_main_0053B0D0((Unk_main_vtable_005D961C *)auStack_60,iVar3,xo_r2,xo_r3);
  }
  return;
}

