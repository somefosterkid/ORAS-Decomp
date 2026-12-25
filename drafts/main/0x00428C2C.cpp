//! 0x00428C2C sub_main_00428C2C
// fuzzy twin of DllBag:0x00013A30 sub_DllBag_00013A30 (tools/g6/fuzzytwin.py, similarity 0.239)
#include "types.h"
extern "C" int sub_main_0010F3C4(s32 a0);
#include "proto/sub_DllBag_00000BD0.h"
extern "C" int sub_main_002BBEC8(s32 a0);
#include "proto/sub_DllBag_00000BF0.h"
#include "proto/sub_DllBag_00000BF8.h"
#include "proto/sub_DllBag_00000C00.h"
#include "proto/sub_main_00421C24.h"
extern "C" int sub_main_00421C24(s32 a0);
extern "C" int sub_main_0011EEA4(s32 a0);
extern "C" int sub_main_00421798(void);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_main_00163F24(...);
extern "C" int sub_DllBag_00000BD8(...);
extern "C" int sub_main_002A6A20(...);
extern "C" int sub_main_002AB204(...);
extern "C" int sub_main_002AC6B4(...);
extern "C" undefined4 sub_main_00428C2C(u8 *param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    iVar1 = sub_main_00163F24();
    if (iVar1 == 0) {
      return 0;
    }
    sub_main_0010F3C4(*(undefined4 *)(param_1 + 0x6c));
    sub_DllBag_00000BD0(*(undefined4 *)(param_1 + 0x6c));
    if (*(int *)(param_1 + 0x6c) != 0) {
      sub_DllBag_00000BD8();
      _ZdlPv();
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = sub_main_002A6A20();
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 4))(*(int **)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20));
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x18))(*(int **)(param_1 + 0x5c));
  }
  sub_main_002BBEC8(*(undefined4 *)(param_1 + 0x58));
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 4))(*(int **)(param_1 + 0x58));
  }
  undefined4 tc1 = *(undefined4 *)(param_1 + 8);
  sub_DllBag_00000BF0(tc1);
  sub_DllBag_00000BF8(tc1);
  sub_DllBag_00000C00(tc1);
  sub_main_00421C24(tc1);
  sub_main_00421798();
  sub_main_002AB204();
  sub_main_002AC6B4();
  sub_main_0011EEA4(tc1);
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))(*(int **)(param_1 + 8));
  }
  return 1;
}