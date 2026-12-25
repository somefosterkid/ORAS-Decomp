//! DllPssConfig:0x00000F40 sub_DllPssConfig_00000F40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssConfig_000001A0(u32 size, void* heap);
extern "C" undefined4 sub_DllPssConfig_00000300(int);
extern "C" int sub_DllPssConfig_00000308(u8 *, int, int, int, int, int, int);
extern "C" int sub_DllPssConfig_00000310(int, u8 *);
extern "C" int sub_DllPssConfig_00000318(int);
extern "C" int sub_DllPssConfig_00001744(undefined4 param_1, u8 *, undefined4 param_3, int param_4, int param_5);
extern "C" void sub_DllPssConfig_00000F40(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar1_c;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar1 = sub_DllPssConfig_00000300(0xee);
  uVar1_c = uVar1;
  uVar2 = sub_DllPssConfig_00000300(0xed);
  sub_DllPssConfig_00000308(param_1 + 0xc,uVar2,uVar1_c,0x99,0x10000,0x9a,0x60000);
  iVar3 = sub_DllPssConfig_000001A0(0x88,*(void **)(param_1 + 0x10));
  iVar5 = iVar3 == 0 ? 0 : (puVar4 = *(undefined4 **)(param_1 + 0x24), sub_DllPssConfig_00001744(iVar3,param_1 + 0xc,*puVar4,puVar4[1],puVar4[2]));
  *(int *)(param_1 + 8) = iVar5;
  *(u8 * *)(iVar5 + 0x7c) = param_1;
  sub_DllPssConfig_00000310(*(undefined4 *)(param_1 + 0x2c),param_1 + 4);
  (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8));
  sub_DllPssConfig_00000318(1);
  *(undefined1 *)(param_1 + 0x28) = 1;
  return;
}

