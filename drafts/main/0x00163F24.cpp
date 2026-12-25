//! 0x00163F24 sub_main_00163F24
// fuzzy twin of 0x00160FB0 sub_main_00160FB0 (tools/g6/fuzzytwin.py, similarity 0.812)
// fuzzy twin of 0x001789EC sub_main_001789EC (tools/g6/fuzzytwin.py, similarity 0.846)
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
extern int data_0059E9F8;
extern u32 * data_00598108;
extern "C" undefined4 sub_main_00163F24(void)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = sub_main_00171F48();
  if (uVar1 == 0) {
    iVar2 = 0x66ab7c;
  }
  else {
    if ((uint)(data_00598108[1] - *data_00598108 >> 2) <= uVar1) {
      sub_main_001788F4((Unk_main_vtable_005D68F8 *)&data_0059E9F8,(Unk_main_vtable_005D66D0 *)0x49,
                        (Unk_main_vtable_005D66D0 *)0xe0000003,(Unk_main_vtable_005DAC48 *)0x0);
      iVar2 = -1;
      { return *(undefined4 *)(iVar2 + 0xc); }
    }
    iVar2 = *(int *)(*data_00598108 + uVar1 * 4);
  }
  iVar2 = *(int *)(iVar2 + 0x34);
  if (iVar2 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar2 + 0xc);
}