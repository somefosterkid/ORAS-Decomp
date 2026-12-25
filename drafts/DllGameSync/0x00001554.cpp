//! DllGameSync:0x00001554 sub_DllGameSync_00001554
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_000001C0(...);
extern "C" int sub_DllGameSync_000001C8(...);
extern "C" int sub_DllGameSync_00000238(...);
extern "C" int sub_DllGameSync_00000290(...);
extern "C" int sub_DllGameSync_00001E04(...);
extern "C" int sub_DllGameSync_000002F0(...);
extern "C" int sub_DllGameSync_000002F8(...);
extern "C" undefined4 sub_DllGameSync_00000300(...);
extern "C" void sub_DllGameSync_00002104(...);
extern "C" undefined1 sub_DllGameSync_00001554(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  if (*(char *)(param_1 + 0x104) == '\0') {
    if (*(char *)(param_1 + 0xdb) == '\0') {
      if (*(char *)(param_1 + 0xe1) == '\x04') {
        iVar1 = sub_DllGameSync_00001E04(param_1);
        if (iVar1 != 0) {
          return *(undefined1 *)(param_1 + 0xe0);
        }
        return 9;
      }
      if (*(char *)(param_1 + 0x131) == '\0') {
        return 9;
      }
      iVar1 = *(int *)(param_1 + 0x134);
      *(int *)(param_1 + 0x134) = iVar1 + 1;
      if (iVar1 < 0x1e) {
        return 9;
      }
      iVar1 = sub_DllGameSync_00001E04(param_1);
      if (iVar1 == 0) {
        return 9;
      }
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(undefined1 *)(param_1 + 0x124) = 0;
      *(undefined1 *)(param_1 + 0x104) = 0;
      *(undefined1 *)(param_1 + 0x131) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 8;
      *(undefined1 *)(param_1 + 200) = *(undefined1 *)(param_1 + 0xe0);
      iVar1 = *(int *)(param_1 + 0x40);
      if ((*(int *)(iVar1 + 0x80) != 0) && (iVar3 = sub_DllGameSync_000001C0(0), iVar3 == 0)) {
        sub_DllGameSync_000001C8(*(undefined4 *)(iVar1 + 0x80));
      }
      return 0x15;
    }
  }
  else if (*(char *)(param_1 + 0xdb) == '\0') {
    sub_DllGameSync_00002104(*(undefined4 *)(param_1 + 0x40),0xb,0, 0);
    iVar1 = sub_DllGameSync_00000238();
    piVar4 = *(int **)(iVar1 + 0x1c);
    iVar1 = piVar4[6];
    sub_DllGameSync_00000290(iVar1);
    sub_DllGameSync_00001E04(iVar1,*piVar4 + 0xeb0);
    sub_DllGameSync_000002F0(piVar4,*(undefined4 *)(param_1 + 0x2c));
    *(undefined1 *)(param_1 + 0xdb) = 1;
    return 9;
  }
  iVar1 = sub_DllGameSync_00000238();
  iVar1 = sub_DllGameSync_000002F8(*(undefined4 *)(iVar1 + 0x1c),&uStack_18);
  if (iVar1 == 0) {
    return 9;
  }
  *(undefined1 *)(param_1 + 0x104) = 0;
  *(undefined1 *)(param_1 + 0xdb) = 0;
  if ((char)uStack_18 != '\0') {
    *(undefined1 *)(param_1 + 0xe1) = 4;
    return 9;
  }
  uVar2 = sub_DllGameSync_00000300(300);
  *(undefined4 *)(param_1 + 0x10c) = uVar2;
  *(undefined4 *)(param_1 + 0x110) = 0;
  return 0x12;
}

