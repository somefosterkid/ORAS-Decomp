//! 0x00426C38 sub_main_00426C38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" void sub_main_0024D0D8(int param_1,int param_2,undefined4 param_3);
extern "C" void sub_main_0024D0E4(int param_1);
extern "C" int sub_main_0024D174(void);
extern "C" void sub_main_002B0198(int param_1,int param_2,undefined4 param_3);
extern "C" void sub_main_00426C38(u8 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4, u8 *param_5,int param_6,int param_7)
{
  undefined4 param_2_c = param_2;
  int iVar1; undefined4 *iVar1_p;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1_p = sub_main_0018490C(0x60);
  if (iVar1_p == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = sub_main_0024D174();
  }
  sub_main_0024D0E4(iVar1);
  *(undefined1 *)(iVar1 + 0x3c) = 0;
  *(undefined2 *)(iVar1 + 0x10) = 1;
  *(undefined2 *)(iVar1 + 0x12) = param_3;
  *(undefined4 *)(iVar1 + 0x2c) = param_4;
  sub_main_002B0198(iVar1,param_2_c,0);
  if ((param_5 != 0) && (piVar3 = *(int **)(param_5 + 4), piVar3 != (int *)(param_5 + 4))) {
    do {
      sub_main_0024D0D8(iVar1,piVar3[-4],piVar3[-3]);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)(param_5 + 4));
  }
  if (param_6 != 0) {
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x10;
  }
  if (param_7 != 0) {
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x20;
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 4))(*(int **)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  puVar2 = (undefined4 *)sub_main_0018490C(8);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar2 =((undefined4 *)"...");
    puVar2[1] = iVar1;
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}

