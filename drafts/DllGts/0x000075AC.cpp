//! DllGts:0x000075AC sub_DllGts_000075AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000244(void);
extern "C" int sub_DllGts_000006AC(int, int);
extern "C" int sub_DllGts_000006B4(...);
extern "C" undefined2 sub_DllGts_000006BC(int);
extern u8 data_000076C0[];
extern u8 data_000076C4[];
extern "C" undefined4 sub_DllGts_000075AC(s32 unused, u8 *param_1)
{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  
  { u8 *sb0 = param_1 + 0x10; piVar4 = (int *)(data_000076C0 + *(int *)(sb0 + 0x8) * 8);
  uVar2 = piVar4[1];
  pcVar5 = (code *)*piVar4;
  if ((uVar2 & 1) != 0) {
    pcVar5 = *(code **)((u8 *)pcVar5 + *(int *)(param_1 + ((int)uVar2 >> 1)));
  }
  iVar3 = (*pcVar5)();
  *(int *)(sb0 + 0x8) = iVar3;
  if (iVar3 == 0x41) {
    if (*(char *)(param_1 + 4) != '\0') {
      **(undefined1 **)(sb0 + 0x4) = 10;
    }
    return 0;
  }
  if (*(int **)(sb0 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(sb0 + 0x18) + 0x20))(*(int **)(sb0 + 0x18));
  }
  iVar3 = sub_DllGts_00000244();
  if (iVar3 == 1) {
    iVar3 = 0x2c;
  }
  else {
    iVar3 = sub_DllGts_00000244();
    if (iVar3 == 8) {
      iVar3 = 0xe;
    }
    else {
      iVar3 = 0x1a;
    }
  }
  if (*(int *)(sb0 + 0x5C) < iVar3) {
    sub_DllGts_000006AC(*(undefined4 *)(sb0 + 0x50),3);
    sub_DllGts_000006B4(*(undefined4 *)(sb0 + 0x50),
                        *(undefined4 *)(data_000076C4 + *(int *)(sb0 + 0x5C) * 4));
    uVar1 = sub_DllGts_000006BC(*(undefined4 *)(sb0 + 0x50));
    *(undefined2 *)(*(int *)(sb0 + 0x4) + *(int *)(sb0 + 0x5C) * 2 + 0x250) = uVar1;
    *(int *)(sb0 + 0x5C) = *(int *)(sb0 + 0x5C) + 1;
    iVar3 = sub_DllGts_00000244();
    if (iVar3 != 1) {
      sub_DllGts_00000244();
    }
  } }
  return 1;
}

