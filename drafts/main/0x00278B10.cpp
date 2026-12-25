//! 0x00278B10 sub_main_00278B10
// fuzzy twin of 0x0016281C sub_main_0016281C (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "Unk_main_vtable_005D5F88.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00171F48(void);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 * sub_main_00178D7C(...);
extern "C" undefined4 sub_main_001792BC(...);
extern "C" int sub_main_0018490C(...);
extern undefined4 data_005AB280[];
extern "C" undefined4 * sub_main_00278B10(Unk_main_vtable_005D5F88 *param_1,int param_2)
{
  undefined4 *puVar1;
  Unk_main_vtable_005D5F88 *pUVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar1 = sub_main_00178D7C(param_1,1);
  *(undefined4 * *)puVar1 = data_005AB280;
  if (param_2 == 0) {
    return puVar1;
  }
  *(short *)(puVar1 + 8) = (short)param_2;
  sub_main_0018490C();
  pUVar2 = (Unk_main_vtable_005D5F88 *)0x44;
  if (pUVar2 == (Unk_main_vtable_005D5F88 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = sub_main_00278B10(pUVar2,0);
  }
  uVar3 = sub_main_00171F48();
  if (uVar3 == 0) {
    iVar4 = ((int)0xE28D0050) + 4;
LAB_00162950:
    iVar5 = *(int *)(iVar4 + 0x34);
    iVar4 = 0;
    if (iVar5 == 0) goto LAB_00162938;
  }
  else {
    iVar4 = **(int **)(((int)0xE28D0050) + 0x44);
    if (uVar3 < (uint)((*(int **)(((int)0xE28D0050) + 0x44))[1] - iVar4 >> 2)) {
      iVar4 = *(int *)(iVar4 + uVar3 * 4);
      goto LAB_00162950;
    }
    sub_main_001788F4(((int)0xEB003A08),0x49,0xe0000003,0);
    iVar5 = -1;
  }
  iVar4 = *(int *)(iVar5 + 0xc);
LAB_00162938:
  sub_main_001792BC(*(undefined4 *)(iVar4 + 0xc),param_2,puVar6);
  return puVar1;
}