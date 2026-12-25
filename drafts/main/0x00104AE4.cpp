//! 0x00104AE4 sub_main_00104AE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00304A5C(...);
extern "C" longlong sub_main_00104AE4(u8 *param_1,undefined1 *param_2,int param_3,undefined1 *param_4, int param_5)
{
  uint iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_1c;
  
  uVar4 = param_3 - (int)param_2;
  uVar3 = param_5 - (int)param_4;
  uStack_1c = uVar3;
  if (uVar4 < uVar3) {
    uStack_1c = uVar4;
  }
  do {
    uStack_1c = uStack_1c - 1;
    if (uStack_1c == 0xffffffff) {
      if (uVar3 <= uVar4) {
        if (uVar4 <= uVar3) {
          return (ulonglong)uVar3 << 0x20;
        }
LAB_00104b3a:
        return ((ulonglong)(uVar3) << 32 | (ulonglong)(u32)(1));
      }
LAB_00104b30:
      return ((ulonglong)(uVar3) << 32 | (ulonglong)(u32)(0xffffffff));
    }
    iVar1 = sub_main_00304A5C(param_1 + 0x10,*param_2);
    iVar2 = sub_main_00304A5C(param_1 + 0x10,*param_4);
    if (iVar1 != iVar2) {
      if (-1 < iVar1 - iVar2) goto LAB_00104b3a;
      goto LAB_00104b30;
    }
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
  } while( true );
}

