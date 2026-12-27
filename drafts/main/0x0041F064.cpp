//@flags: fpregO2
//! 0x0041F064 sub_main_0041F064
#include "types.h"
extern "C" u64 sub_main_00354B68(s32 a0, u32 a1, s32 a2, s32 a3, s32 a4); // protovar: shared header include/main/sub_main_00354B68.h
extern "C" bool sub_main_00354E80(s32 a0, s32 a1, u32 a2); // protovar: shared header include/main/sub_main_00354E80.h

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;


extern "C" void sub_main_0041F064(u8 *param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x20) != 0) &&
     (uVar1 = 1 << (param_2 & 7),
     (*(byte *)(*(int *)(param_1 + 0x20) + (param_2 >> 3)) & uVar1) == 0)) {
    sub_main_00354E80(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_2);
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 != 0) {
      *(byte *)(iVar2 + (param_2 >> 3)) = *(byte *)(iVar2 + (param_2 >> 3)) | (byte)uVar1;
    }
  }
  sub_main_00354B68(*(undefined4 *)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return;
}

