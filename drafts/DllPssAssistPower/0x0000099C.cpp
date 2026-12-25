//@flags: fpreg
//! DllPssAssistPower:0x0000099C sub_DllPssAssistPower_0000099C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllPssAssistPower_00000360(...);
extern "C" int sub_DllPssAssistPower_00000378(...);
extern "C" int sub_DllPssAssistPower_00000388(...);
extern "C" int sub_DllPssAssistPower_00000390(...);
extern "C" int sub_DllPssAssistPower_00000398(...);
extern "C" undefined4 sub_DllPssAssistPower_0000099C(u8 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x1a0) != '\x01') {
      if (*(char *)(iVar1 + 0xa5) == '\x01') {
        if (*(int *)(iVar1 + 0x9c) != 0) {
          sub_DllPssAssistPower_00000388();
          _ZdlPv();
          *(undefined4 *)(iVar1 + 0x9c) = 0;
        }
        *(undefined1 *)(iVar1 + 0x19e) = 0;
      }
      else {
        *(undefined1 *)(iVar1 + 0x19e) = 1;
        *(undefined1 *)(iVar1 + 0x19f) = 0;
      }
      if (*(int *)(iVar1 + 0x98) != 0) {
        sub_DllPssAssistPower_00000378();
        _ZdlPv();
        *(undefined4 *)(iVar1 + 0x98) = 0;
      }
      *(undefined1 *)(iVar1 + 0x1a0) = 1;
    }
    if (*(char *)(iVar1 + 0x19e) != '\0') {
      sub_DllPssAssistPower_00000360(*(undefined4 *)(param_1 + 0xc));
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    sub_DllPssAssistPower_00000390();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(*(int **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  sub_DllPssAssistPower_00000398(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x2c) = 5;
  return 1;
}

