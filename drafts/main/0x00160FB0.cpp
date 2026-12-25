//! 0x00160FB0 sub_main_00160FB0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D68F8.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00171F48(void);
extern "C" void sub_main_001788F4(...);
extern int data_0066AB78;
extern u32 * data_0066ABBC;
extern "C" undefined4 sub_main_00160FB0(void)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = sub_main_00171F48();
  if (uVar1 == 0) {
    iVar2 = 0x66ab7c;
  }
  else {
    if ((uint)(data_0066ABBC[1] - *data_0066ABBC >> 2) <= uVar1) {
      sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_0066AB78,(Unk_main_vtable_005D66D0 *)0x49,
                        (Unk_main_vtable_005D66D0 *)0xe0000003,(Unk_main_vtable_005DAC48 *)0x0);
      iVar2 = -1;
      goto LAB_0016107c;
    }
    iVar2 = *(int *)(*data_0066ABBC + uVar1 * 4);
  }
  iVar2 = *(int *)(iVar2 + 8);
  if (iVar2 == 0) {
    return 0;
  }
LAB_0016107c:
  if (*(int *)(iVar2 + 0xc) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xa0);
}

