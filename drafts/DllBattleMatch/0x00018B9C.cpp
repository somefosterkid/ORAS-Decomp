//! DllBattleMatch:0x00018B9C sub_DllBattleMatch_00018B9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000008FC(int);
extern "C" bool sub_DllBattleMatch_00018B9C(u8 *param_1)
{
  switch ((*(int *)(param_1 + 0x38))) {
  case 0:
      {
    sub_DllBattleMatch_000008FC(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x38) = 1;
      }
      break;
  case 1:
      {
    if (((*(char *)(*(int *)(param_1 + 0x18) + 0x3d)) != '\0')) {
    if ((*(char *)(param_1 + 0x48)) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 0x30;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
  }
      }
      break;
  }
  return (*(char *)(param_1 + 0x3c)) == '\x01';
}

