//! 0x004ACC60 sub_main_004ACC60
#include "types.h"
#include "Unk_main_vtable_005D5618.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_001788F4(...);
extern "C" undefined4 sub_main_0020F288(...);
extern u8 data_00598E78[];
extern int data_0066AB78;
extern "C" void sub_main_004ACC60(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  uint auStack_10 [2];
  
  auStack_10[1] = 0;
  auStack_10[0] = *(uint *)(param_1 + 0x58);
  if ((auStack_10[0] & 0x3fffff) == 0) {
    sub_main_001788F4(((int)data_00598E78), 0xd8, ((int)0xA000001D));
    auStack_10[0] = 0;
  }
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_0066AB78,4,uVar1);
  sub_main_0020F288((Unk_main_vtable_005D5618 *)(*(int *)(iVar2 + 0x24) + 0xc),(int *)auStack_10,
                    (int *)(auStack_10 + 1));
  return;
}

