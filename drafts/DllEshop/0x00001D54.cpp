//! DllEshop:0x00001D54 sub_DllEshop_00001D54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEshop_000001C0(int, int);
extern "C" int sub_DllEshop_00001E68(...);
extern "C" int sub_DllEshop_000001D8(void);
extern "C" int sub_DllEshop_000003B8(void);
extern "C" undefined4 sub_DllEshop_000003C0(void);
extern "C" int sub_DllEshop_000003C8(void);
extern "C" int sub_DllEshop_000003D0(int);
extern "C" int sub_DllEshop_000003D8(int);
extern "C" undefined4 sub_DllEshop_000003E0(int);
extern "C" int sub_DllEshop_000003E8(int);
extern "C" undefined4 sub_DllEshop_00001D54(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  sub_DllEshop_000003B8();
  if (*(int *)(param_1 + 0x84) != 0) {
    sub_DllEshop_000001D8();
  }
  uVar2 = 0xffffffff;
  if (*(int *)(param_1 + 0x88) != 0) {
    uVar2 = sub_DllEshop_000003C0();
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    sub_DllEshop_000003C8();
    sub_DllEshop_000003D0(*(undefined4 *)(param_1 + 0x94));
    iVar1 = sub_DllEshop_000003D8(*(undefined4 *)(param_1 + 0x94));
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = sub_DllEshop_000003E0(*(undefined4 *)(param_1 + 0x94));
      if (*(int **)(param_1 + 0x94) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x94) + 4))(*(int **)(param_1 + 0x94));
        *(undefined4 *)(param_1 + 0x94) = 0;
      }
      if (*(int **)(param_1 + 0x90) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x90) + 4))(*(int **)(param_1 + 0x90));
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
      sub_DllEshop_000001C0(param_1,1);
    }
  }
  if ((*(char *)(param_1 + 0x8c) != '\0') &&
     (iVar1 = sub_DllEshop_000003E8(*(undefined4 *)(param_1 + 0x5c)), iVar1 == 0)) {
    *(undefined1 *)(param_1 + 0x8c) = 0;
  }
  if ((*(char *)(param_1 + 0x8d) != '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
    *(undefined1 *)(param_1 + 0x8d) = 0;
    sub_DllEshop_00001E68(param_1,*(undefined1 *)(param_1 + 0x98));
  }
  sub_DllEshop_00001E68(*(undefined4 *)(param_1 + 0x5c));
  return uVar2;
}

