//! DllPssAssistPower:0x00000648 sub_DllPssAssistPower_00000648
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssAssistPower_000002E0(...);
extern "C" int sub_DllPssAssistPower_000002E8(...);
extern "C" int sub_DllPssAssistPower_000002F0(...);
extern "C" int sub_DllPssAssistPower_000002F8(...);
extern "C" int sub_DllPssAssistPower_00000300(...);
extern "C" int sub_DllPssAssistPower_00000308(...);
extern "C" int sub_DllPssAssistPower_00000310(...);
extern "C" int sub_DllPssAssistPower_00000318(...);
extern "C" int sub_DllPssAssistPower_00000320(...);
extern "C" int sub_DllPssAssistPower_0000099C(int param_1);
extern "C" void sub_DllPssAssistPower_00001BB4(int param_1);
extern "C" void sub_DllPssAssistPower_00001CA8(int param_1);
extern "C" undefined4 sub_DllPssAssistPower_00000648(int param_1)
{
  char cVar1;
  int iVar2;
  undefined1 auStack_18 [8];
  
  switch(*(undefined1 *)(param_1 + 0x2c)) {
  case 0:
    sub_DllPssAssistPower_00001CA8(param_1);
    break;
  case 1:
    iVar2 = *(int *)(param_1 + 0xc);
    if (*(char *)(iVar2 + 0xad) == '\0') {
      sub_DllPssAssistPower_000002E0(*(undefined4 *)(iVar2 + 0x5c),1,0xf7,0);
      sub_DllPssAssistPower_000002E8(*(undefined4 *)(iVar2 + 0x90),0);
      *(undefined1 *)(param_1 + 0x2c) = 2;
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x28) + 4) + 0x18) != '\0') {
      sub_DllPssAssistPower_00001BB4(*(undefined4 *)(param_1 + 0xc));
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x28) + 4) + 0x18) = 0;
    }
    cVar1 = *(char *)(param_1 + 0x2d);
    goto joined_r0x0000078c;
  case 2:
    sub_DllPssAssistPower_000002F0(auStack_18);
    sub_DllPssAssistPower_000002F8(auStack_18);
    iVar2 = sub_DllPssAssistPower_00000300(auStack_18);
    if (*(int *)(param_1 + 0x38) < iVar2) {
      *(int *)(param_1 + 0x38) = iVar2;
      sub_DllPssAssistPower_00000308(auStack_18);
      sub_DllPssAssistPower_00000310(*(undefined4 *)(*(int *)(param_1 + 0x28) + 4));
    }
    else {
      sub_DllPssAssistPower_00000308(auStack_18);
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x28) + 4) + 0x18) != '\0') {
      sub_DllPssAssistPower_00001BB4(*(undefined4 *)(param_1 + 0xc));
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x28) + 4) + 0x18) = 0;
    }
    cVar1 = *(char *)(param_1 + 0x2d);
joined_r0x0000078c:
    if (cVar1 != '\0') {
      sub_DllPssAssistPower_00000318(1,4,1,0);
      *(undefined1 *)(param_1 + 0x2c) = 3;
    }
    break;
  case 3:
    iVar2 = sub_DllPssAssistPower_00000320(param_1, 0, 0);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x2c) = 4;
    }
    break;
  case 4:
    iVar2 = sub_DllPssAssistPower_0000099C(param_1);
    if (iVar2 != 0) {
      return 0;
    }
    break;
  case 5:
    return 0;
  }
  return 1;
}

