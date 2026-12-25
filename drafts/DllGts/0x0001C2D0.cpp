//@flags: O1
//! DllGts:0x0001C2D0 sub_DllGts_0001C2D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0000445C;
extern int data_0001C354;
extern "C" void sub_DllGts_0001C2D0(int param_1,int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = data_0001C354;
  iVar2 = (int)((ulonglong)
                ((longlong)data_0001C354 *
                (longlong)(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8))) >> 0x20);
  if (0 < (iVar2 >> 4) - (iVar2 >> 0x1f)) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x4448) = *(undefined4 *)(param_2 + 4);
    iVar1 = (int)((ulonglong)
                  ((longlong)iVar1 * (longlong)(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8))) >>
                 0x20);
    *(int *)(*(int *)(param_1 + 8) + 0x444c) = (iVar1 >> 4) - (iVar1 >> 0x1f);
    *(int *)(&data_0000445C + *(int *)(param_1 + 8)) = param_2;
  }
  *(undefined1 *)(param_1 + 0x44) = 1;
  return;
}

