//@flags: O2
//! 0x002A5AF8 sub_main_002A5AF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017330C(int);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" int sub_main_0052B818(int, int *);
//! 0x002A5AF8 sub_main_002A5AF8
static inline undefined4 ihget_ub_main_002A5AF8_0_c(int p) { return *(undefined4 *)(p + 8); }
static inline int ihget_ub_main_002A5AF8_1_c(int p) { return *(int *)(p + 0xc); }
static inline int ihget_ub_main_002A5AF8_2_c(int p) { return *(int *)(p + 8); }
extern "C" int sub_main_002A5AF8(int param_1,int param_2)
{
  uint uVar2;
  int iStack_10;
  int iVar1;
  
  iStack_10 = 0;
  iVar1 = sub_main_0052B818(param_1,&iStack_10);
  if (iVar1 != 0) {
    sub_main_0017330C(param_1);
    s8 a_32 = iStack_10;
    sub_main_001797F0(ihget_ub_main_002A5AF8_0_c(param_2),
                      ihget_ub_main_002A5AF8_1_c(param_1) +
                      *(int *)(ihget_ub_main_002A5AF8_2_c(param_1) + 0x18) + *(int *)(ihget_ub_main_002A5AF8_2_c(param_1) + 0xc)
                      ,a_32,0xffffffff);
    uVar2 = ihget_ub_main_002A5AF8_1_c(param_1) + iStack_10;
    if (uVar2 <= *(uint *)(ihget_ub_main_002A5AF8_2_c(param_1) + 0x10)) {
      *(uint *)(param_1 + 0xc) = uVar2;
    }
  }
  return param_1;
}

