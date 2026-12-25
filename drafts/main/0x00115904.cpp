//! 0x00115904 sub_main_00115904
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005F4F88;
extern int data_0059272C;
extern "C" undefined8 sub_main_00115904(Unk_main_vtable_005DF63C *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
  puVar3 = (undefined4 *)((uint)param_1 & 0xffff);
  uVar2 = ((uint)param_1 & 0xffffff) >> 0x10;
  if (uVar2 < 0x17) {
    iVar1 = uVar2 * 8;
    puVar4 = (undefined4 *)(&data_005F4F88 + iVar1);
    bVar5 = *(int *)(&data_0059272C + iVar1) == 0;
    if (!bVar5) {
      puVar4 = (undefined4 *)*puVar4;
  }
    bVar6 = puVar4 != puVar3;
    bVar7 = puVar3 <= puVar4;
    if (!bVar5 && puVar3 < puVar4) {
      puVar3 = *(undefined4 **)(*(int *)(&data_0059272C + iVar1) + (int)puVar3 * 4);
  }
    if ((bVar5 || bVar7) && (!bVar5 && bVar6)) goto LAB_001159d0;
}
  puVar4 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)0x0;
LAB_001159d0:
  return ((ulonglong)(puVar4) << 32 | (ulonglong)(u32)(puVar3));
}

