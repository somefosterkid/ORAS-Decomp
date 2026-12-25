//! 0x0011F094 sub_main_0011F094
#include "types.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DD4E0.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DD708 * _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0011CA10(...);
extern "C" void sub_main_0011F074(...);
extern "C" int sub_main_00128858(...);
extern "C" void sub_main_00128B34(...);
extern "C" byte * sub_main_00128E98(...);
extern "C" int sub_main_0012BAFC(...);
extern int data_006179FC[];
extern "C" void sub_main_0011F094(s32 unused, Unk_main_vtable_005E1930 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  Unk_main_vtable_005DD708 *pUVar2;
  Unk_main_vtable_005DD708 *pUVar2_c;
  byte *pbVar3;
  int iVar4;
  Unk_main_vtable_005DD6AC *pUVar5;
  int iVar6;
  
  piVar1 = data_006179FC;
  if (*data_006179FC == 0) {
    pUVar2 = (Unk_main_vtable_005DD708 *)
             _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x78,(int *)param_1);
    pUVar2_c = pUVar2;
    pbVar3 = (byte *)0x0;
    if (pUVar2_c != (Unk_main_vtable_005DD708 *)0x0) {
      pbVar3 = sub_main_00128E98(pUVar2_c,param_1,param_2,1);
  }
    *piVar1 = (int)pbVar3;
    iVar4 = sub_main_00128858();
    pUVar5 = (Unk_main_vtable_005DD6AC *)*piVar1;
    sub_main_0011CA10(pUVar5,iVar4 + -1);
    iVar4 = iVar4 + -1;
    if (pUVar5 != (Unk_main_vtable_005DD6AC *)(iVar4 * 0x50)) {
      sub_main_0011F074(0,0);
  }
    iVar6 = sub_main_0012BAFC(param_1,(int)pUVar5);
    pUVar5 = (Unk_main_vtable_005DD6AC *)*piVar1;
    sub_main_0011CA10(pUVar5);
    if (pUVar5 != (Unk_main_vtable_005DD6AC *)0x50) {
      sub_main_0011F074(0,0);
  }
    sub_main_00128B34((Unk_main_vtable_005DD6AC *)*piVar1,iVar4,0,iVar4 * 0x50,iVar6);
    piVar1[1] = iVar6;
}
  return;
}

