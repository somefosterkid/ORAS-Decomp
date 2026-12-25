//@flags: O2
//! 0x00259590 sub_main_00259590
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "main/Unk_sub_0018CCFC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001784F0(...);
extern "C" void sub_main_0017E7D8(...);
extern "C" int sub_main_0018BF44(...);
extern "C" int sub_main_0018CCFC(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" int sub_main_00260FB0(...);
extern "C" undefined4 sub_main_00259590(u8 *param_1)
{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_78 [4];
  void *pvStack_74;
  char cStack_14;
  
  iVar3 = sub_main_0018BF44(param_1, 0);
  if (*(int *)(iVar3 + 0xd0) != 0) {
    sub_main_001784F0((Unk_main_vtable_005D50E0 *)auStack_78);
    iVar3 = *(int *)(param_1 + 0x1ac);
    iVar4 = sub_main_0018BF44(*(u32 *)((u8 *)param_1 + 0x1AC));
    if ((iVar3 = sub_main_00260FB0(*(undefined4 *)(iVar4 + 0xd0),iVar3 + 8,auStack_78)) != 0) {
      iVar3 = *(int *)(param_1 + 0x1ac);
      if (*(char *)(iVar3 + 0x6c) == '\0') {
        sub_main_0017E7D8((Unk_main_vtable_005DAC48 *)(iVar3 + 8));
      }
      uVar1 = *(ushort *)(*(int *)(iVar3 + 0xc) + 6);
      if (cStack_14 == '\0') {
        sub_main_0017E7D8((Unk_main_vtable_005DAC48 *)auStack_78);
      }
      if ((ushort)(uVar1 << 8 | uVar1 >> 8) !=
          (ushort)(*(ushort *)((int)pvStack_74 + 6) << 8 | *(ushort *)((int)pvStack_74 + 6) >> 8)) {
        iVar3 = *(int *)(param_1 + 0x1ac);
        if (*(char *)(iVar3 + 0x6c) == '\0') {
          sub_main_0017E7D8((Unk_main_vtable_005DAC48 *)(iVar3 + 8));
        }
        uVar1 = *(ushort *)(*(int *)(iVar3 + 0xc) + 6);
        *(ushort *)(param_1 + 0x1aa) = uVar1 << 8 | uVar1 >> 8;
        iVar3 = *(int *)(param_1 + 0x1ac);
        if (cStack_14 == '\0') {
          sub_main_0017E7D8((Unk_main_vtable_005DAC48 *)auStack_78);
        }
        uVar2 = *(undefined2 *)((int)pvStack_74 + 6);
        sub_main_0018CCFC((Unk_sub_0018CCFC_Arg0 *)(iVar3 + 8));
        *(undefined2 *)(*(int *)(iVar3 + 0xc) + 6) = uVar2;
        *(undefined1 *)(iVar3 + 0x65) = 0;
        sub_main_00205618(auStack_78);
        return 1;
      }
    }
    sub_main_00205618(auStack_78);
  }
  return 0;
}

