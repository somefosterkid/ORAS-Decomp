//@flags: O1
//! DllGts:0x0000B480 sub_DllGts_0000B480
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0000445C;
extern int data_0000B500;
static inline int ihget__DllGts_0000B480_0_c(int p) { return *(int *)(p + 0xc); }
static inline int ihget__DllGts_0000B480_1_c(int p) { return *(int *)(p + 8); }
static inline undefined4 ihget__DllGts_0000B480_2_c(int p) { return *(undefined4 *)(p + 4); }
extern "C" void sub_DllGts_0000B480(int param_1,int param_2)
{
  int param_1_c = param_1;
  int iVar1;
  uint iVar2;
  
  iVar1 = data_0000B500;
  iVar2 = (int)((ulonglong)
                ((longlong)data_0000B500 *
                (longlong)(ihget__DllGts_0000B480_0_c(param_2) - ihget__DllGts_0000B480_1_c(param_2))) >> 0x20);
  if (0 < (iVar2 >> 4) - (iVar2 >> 0x1f)) {
    *(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x4448) = ihget__DllGts_0000B480_2_c(param_2);
    iVar1 = (int)((ulonglong)
                  ((longlong)iVar1 * (longlong)(ihget__DllGts_0000B480_0_c(param_2) - ihget__DllGts_0000B480_1_c(param_2))) >>
                 0x20);
    *(int *)(*(int *)(param_1_c + 0x10) + 0x444c) = (iVar1 >> 4) - (iVar1 >> 0x1f);
    *(int *)(&data_0000445C + *(int *)(param_1_c + 0x10)) = param_2;
  }
  *(undefined1 *)(param_1_c + 0x4c) = 1;
  return;
}

