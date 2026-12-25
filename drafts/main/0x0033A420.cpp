//! 0x0033A420 sub_main_0033A420
#include "types.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00139C4C(...);
extern "C" void sub_main_00162530(...);
extern "C" int sub_main_00205CC0(...);
extern "C" int sub_main_002570D0(...);
extern "C" undefined4 * sub_main_0026CF40(...);
extern "C" int sub_main_003A8024(...);
extern "C" int sub_main_00421C24(...);
extern "C" int sub_main_004B1648(...);
extern "C" undefined4 sub_main_0033A420(undefined4 param_1,Unk_main_vtable_005DA7C0 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_98[128];
  char cStack_88;
  void *pvStack_60;
  Unk_main_vtable_005DAC48_Poly *pUStack_5c;
  Unk_main_vtable_005DAC48_Poly *pUStack_58;
  void *pvStack_20;
  Unk_main_vtable_005DAC48_Poly *pUStack_1c;
  Unk_main_vtable_005DAC48_Poly *pUStack_18;
  Unk_main_vtable_005DAC48_Poly *pUStack_14;
  
  iVar1 = sub_main_003A8024();
  uVar2 = *(undefined4 *)(iVar1 + 8);
  sub_main_00162530(auStack_98,0);
  iVar1 = sub_main_002570D0(*(undefined4 *)(iVar1 + 0x2c),auStack_98,uVar2,param_2);
  if (iVar1 != 0) {
    sub_main_00205CC0(auStack_98,0xffffffff);
    if (cStack_88 == '\x02') {
      sub_main_0026CF40((Unk_main_vtable_005DAC48 *)auStack_98);
      return 1;
    }
    pvStack_20 = pvStack_60;
    pUStack_1c = pUStack_5c;
    pUStack_18 = pUStack_58;
    pUStack_14 = (Unk_main_vtable_005DAC48_Poly *)0x80030073;
    sub_main_004B1648(&pvStack_20,&pUStack_14);
    sub_main_00139C4C();
    sub_main_00421C24();
  }
  sub_main_0026CF40((Unk_main_vtable_005DAC48 *)auStack_98);
  return 0;
}

