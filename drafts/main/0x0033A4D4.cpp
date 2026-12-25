//! 0x0033A4D4 sub_main_0033A4D4
#include "types.h"
#include "Unk_main_vtable_005DAD6C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0010F3C4(Unk_main_vtable_005DAD6C *, int, int);
extern "C" uint sub_main_00171F48(void);
extern "C" void sub_main_001788F4(...);
extern int data_0066AB78;
extern int data_0058887C;
extern "C" undefined4 sub_main_0033A4D4(u8 *param_1)
{
  u8 cVar1;
  uint uVar2;
  int iVar3;
  Unk_main_vtable_005DAD6C *pUVar4;
  
  uVar2 = sub_main_00171F48();
  pUVar4 = (Unk_main_vtable_005DAD6C *)0x0;
  if (uVar2 != 0) {
    iVar3 = **(int **)(data_0066AB78 + 0x44);
    if (uVar2 < (uint)((*(int **)(data_0066AB78 + 0x44))[1] - iVar3 >> 2)) {
      iVar3 = *(int *)(iVar3 + uVar2 * 4);
      goto LAB_0033a38c;
    }
    sub_main_001788F4(data_0058887C,0x49,0xe0000003);
    iVar3 = -1;
LAB_0033a33c:
    if (*(int *)(iVar3 + 0xc) == 0) goto LAB_0033a360;
    pUVar4 = *(Unk_main_vtable_005DAD6C **)(*(int *)(iVar3 + 0xc) + 0xc);
  } else {
    iVar3 = data_0066AB78 + 4;
LAB_0033a38c:
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 != 0) goto LAB_0033a33c;
  }
  if (pUVar4 != (Unk_main_vtable_005DAD6C *)0x0) {
    sub_main_0010F3C4(pUVar4,3,0);
  }
LAB_0033a360:
  cVar1 = *(char *)(param_1 + 0x18);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      return 0;
    }
    if (cVar1 != '\x02') {
      return 0xffffffff;
    }
  }
  return 1;
}

