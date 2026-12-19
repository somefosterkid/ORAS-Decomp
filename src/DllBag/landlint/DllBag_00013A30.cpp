//! DllBag:0x00013A30 sub_DllBag_00013A30
#include "types.h"
#include "proto/sub_DllBag_00000BC8.h"
#include "proto/sub_DllBag_00000BD0.h"
#include "proto/sub_DllBag_00000BE8.h"
#include "proto/sub_DllBag_00000BF0.h"
#include "proto/sub_DllBag_00000BF8.h"
#include "proto/sub_DllBag_00000C00.h"
#include "proto/sub_DllBag_00000C08.h"
#include "proto/sub_DllBag_00000C28.h"
#include "proto/sub_DllBag_00000C10.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBag_00000238(...);
extern "C" int sub_DllBag_00000BD8(...);
extern "C" int sub_DllBag_00000BE0(...);
extern "C" int sub_DllBag_00000C18(...);
extern "C" int sub_DllBag_00000C20(...);
extern "C" undefined4 sub_DllBag_00013A30(u8 *param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    iVar1 = sub_DllBag_00000238();
    if (iVar1 == 0) {
      return 0;
    }
    sub_DllBag_00000BC8(*(undefined4 *)(param_1 + 0x6c));
    sub_DllBag_00000BD0(*(undefined4 *)(param_1 + 0x6c));
    if (*(int *)(param_1 + 0x6c) != 0) {
      sub_DllBag_00000BD8();
      _ZdlPv();
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = sub_DllBag_00000BE0();
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      (**(code **)(*(u8 **)*(int **)(param_1 + 0x3c) + 4))(*(int **)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20));
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x5c) + 0x18))(*(int **)(param_1 + 0x5c));
  }
  sub_DllBag_00000BE8(*(undefined4 *)(param_1 + 0x58));
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x58) + 4))(*(int **)(param_1 + 0x58));
  }
  sub_DllBag_00000BF0(*(undefined4 *)(param_1 + 8));
  sub_DllBag_00000BF8(*(undefined4 *)(param_1 + 8));
  sub_DllBag_00000C00(*(undefined4 *)(param_1 + 8));
  sub_DllBag_00000C08(*(undefined4 *)(param_1 + 8));
  sub_DllBag_00000C10();
  sub_DllBag_00000C18();
  sub_DllBag_00000C20();
  sub_DllBag_00000C28(*(undefined4 *)(param_1 + 8));
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 8) + 4))(*(int **)(param_1 + 8));
  }
  return 1;
}

