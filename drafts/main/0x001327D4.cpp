//! 0x001327D4 sub_main_001327D4
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D4CA4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00132AF0(int *, int *);
extern "C" int *sub_main_00143E94(Unk_main_vtable_005D4CA4 *);
extern "C" uint sub_main_00145D10(void);
extern undefined4 data_00617140;
extern "C" uint sub_main_001327D4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int sk_00000020;
  int sk_00000040;
  int sk_00000048;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *ua_r4;
  int *ua_r5;
  undefined4 ua_r6;
  int ua_r11;
  undefined4 *unaff_lr;
  undefined4 uStack0000000c;
  undefined1 *puStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack00000020;
  undefined4 ist_00000024;
  undefined4 ist_00000028;
  int ist_00000040;
  undefined4 uStack0000004c;
  undefined4 uStack00000060;
  undefined4 uStack00000064;
  undefined4 *ist_00000074;
  
  *unaff_lr = param_1;
  unaff_lr[1] = ua_r6;
  uStack0000004c = *(undefined4 *)(ua_r11 + 0xc);
  uStack00000020 = data_00617140;
  uStack0000000c = 2;
  puStack00000010 = &sk_00000048;
  uStack00000014 = 0x14;
  uStack00000018 = 1;
  uStack00000060 = param_2;
  uStack00000064 = param_4;
  uVar2 = sub_main_00132AF0(&sk_00000020,&sk_00000040);
  iVar1 = ist_00000040;
  if (-1 < (int)uVar2) {
    piVar3 = sub_main_00143E94((Unk_main_vtable_005D4CA4 *)0x66e420);
    if (piVar3 == (int *)0x0) {
      armintr_svc35();
      uVar2 = 0xd8604659;
    }
    else {
      *piVar3 = _sub_main_00132990;
      piVar3[1] = iVar1;
      uVar2 = sub_main_00145D10();
      if ((int)uVar2 < 0) {
        (**(code **)(*piVar3 + 0x30))(piVar3);
      }
      else {
        uVar2 = 0;
      }
    }
  }
  if ((uVar2 & 0x80000000) == 0) {
    uVar2 = 0;
    ua_r4 = ua_r5;
  }
  else {
    (**(code **)(*ua_r5 + 0x30))(ua_r5);
  }
  if (-1 < (int)uVar2) {
    *ist_00000074 = ua_r4;
    uVar2 = 0;
  }
  return uVar2;
}

